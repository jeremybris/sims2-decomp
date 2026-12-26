# Matching notes

What we have learned about turning this game's machine code back into C++ that compiles to the same bytes. These are observations about Microsoft C++ 14.40 with this project's profiles, not guarantees.

## Classes and virtual tables

- Declare the whole virtual table in order, with placeholders for unknown methods. Give every class unique placeholder names, or they override the base's.
- Overloads with the same name are grouped together in the table, in reverse order of declaration. If that breaks the order, give one a distinct name marked `// guess`.
- When a derived class adds overloads of an inherited virtual, declare them after the destructor and without `using`.
- A class reached at offset N is a second base. Take base classes from the game's type information; don't invent them.
- Tiny `sub ecx, N; jmp` functions are adjustor thunks. They appear only if the override and a constructor are defined in the same file.
- `??_G` functions come from a declared virtual destructor. If one stores table pointers, the destructor must also be defined.
- Virtual call through a second base: `static_cast<Base*>(this)->F()` adds a null check. An inline `Base& AsBase() { return *this; }` doesn't.
- `return p && p->F();` with `mov eax, [eax+N]; jmp eax` means the function and its target both return `bool`.
- No `mov al, 1` before `ret` means the function is `void`, or returns the result of its last call.

## QueryInterface

- Give id 1 its own case with a cast to `IGZUnknown*`.
- Two identical bodies in a row are usually two separate `if` blocks, not `||` or a shared case.

## Conditions and return values

- `if (a > b) return false;` and `a <= b` swap the operands. `this != F()` and `F() != this` differ too.
- `return x ? true : false;`, `return x != 0;` and `if (x) return true; return false;` can all compile differently.
- `member = ok ? a : b` gives a conditional move; `if`/`else` gives a branch. If two registers are swapped around a conditional move, invert the condition.
- `x = a - b + 1; if (x < 0) x = 0;` differs from `std::max`. `std::min(a, b)`, `std::min(b, a)` and an `if` clamp all differ.
- `if (a < 0) a = 0; if (a > 0) ...` differs from `else if`.
- A switch that starts with `sub eax, 0` has an explicit `case 0:` merged with `default:`.
- When a value is tested after a destructor runs, write `return x->good() ? true : false;`.

## Registers and stack

- Wrong integer types are a common cause of swapped registers. The game uses `long` a lot. `movzx ecx, ax; test cx, cx` is a `uint16` local passed to a `uint16` parameter.
- A table loaded after an inner call means that call's result was stored in a local first.
- The game uses more stack than yours: use early returns and declare locals at function scope. Less: put them in a narrower block, where they can reuse the slot of a parameter that is no longer needed.
- `Job& job = *it;` as the first line of a loop body, or declaring an iterator before assigning it, often fixes swapped registers.
- `mov eax, [m]; ...; mov [m], eax` where yours has `add [m], reg` means the function returns the new value.
- `cmp` against a register loaded before a call: the member is read through an inline getter or conversion operator.
- If the game keeps values in registers across a call to a small helper, the helper's body is in the same file.

## Size-optimised code (`/O1`)

- There is no padding between functions, so an entry in the function list can contain two of them. If the code continues after a final `ret` or `jmp` that nothing jumps past, write them separately. `work.py test` prints a note when this happens.
- The compiler merges common starts and ends of branches itself. Write each branch out in full.
- `lea reg, [this+member]` is often the compiler sharing an address. Use plain member accesses instead of adding references.
- `xorps` and `movups` zeroing comes from default member initialisers or an array initialiser. `= {}` gives `stosd`.

## Containers

- Use real standard containers. Never copy their classes or imitate them with your own structs.
- The compiler decides per file whether container helpers are inlined. If the game calls one that yours inlines, another real function using the same container type is probably missing from the file. Write that function; don't invent a stand-in.
- Range-based `for`, an `it, end` pair and calling `end()` each time give different registers. Choose by where the game keeps the end pointer.
- `push_back` or map insertion that calls `AddRef` means the elements are smart pointers.
- Helpers at two different addresses mean two different element types.
- `for (size_t i = 0, n = list.size(); i < n; i++)` keeps the size in a register.
- Cancelling while looping is usually `m.erase(it++); else ++it;`.

## Smart pointers, locks and exceptions

- `fs:[0]` means a local or member has a destructor and the file was built with exceptions.
- Engine classes (`cGZ*`, `cRZ*`) were nearly all built without exceptions. Never add `noexcept` to remove a frame; use a `_noeh` profile.
- Destructors that call `__EH_prolog`: in the `cpp_size` profile a plain destructor sets up its exception frame inline. If the game's destructor calls `__EH_prolog` instead, declare and define it with `throw()`. It is allowed on destructors only, and only where the game has that call.
- Returning from inside a smart pointer's scope adds an exception state compared with using a result variable.
- Engine locks match with a guard that has an `mbLocked` flag, plus early returns.
- `mov [local], eax` right after `operator new`, with no exception frame: the class has a user-written constructor.

## Constants, strings and floats

- Use the exact text of the game's strings. Paths under `C:\dev\sims2remaster` are the original `__FILE__` values.
- A zero loaded from memory with `movss` is a named variable, not a literal. Literals use `xorps`.
- Vector maths is usually loop-based: `for (int i = 0; i < N; i++) v[i] += o[i];`.
- Use `floor(float)` from `<cmath>`, not `floorf`.

## Names from other sources

- Mac symbol names include parameter types, but not return types. The order of methods in the Mac version tells you nothing about the order here.
- SimCity 4 interface names line up well by argument size. Near the end of a table they are often one slot off, and their return types can be wrong. Trust the code.

## Reading the test output

- `CONFLICT` means the bytes match but a name points to two addresses, so the source is still wrong. It doesn't count.
- If two functions of the same shape both fail, check that their addresses aren't swapped.
