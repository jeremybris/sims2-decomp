# Matching knowledge base

Use this page to find shared declarations, examples with recorded matches, and open questions worth carrying between attempts. See [matching notes](matching-notes.md) for general techniques and [Contributing](../CONTRIBUTING.md) for the matching workflow.

## Class layout and signatures

- **Shared declarations.** `cIGZUnknown` declares `bool QueryInterface(uint32 id, void** out)`, followed by `uint32 AddRef()` and `uint32 Release()`. `cIGZString` extends that interface. `cRZString` declares `std::string` and `cIGZString` as its bases in that order, with `mRefCount` as its data member. Use these shared declarations when matching clients. The string header calls out the reversed slot order of adjacent overloads, so preserve their declaration order. [Engine interface](../include/IGZUnknown.h#L7), [string declarations](../include/cRZString.h#L9), [recorded string unit](../config/units.json#L5721).
- **Recorded multiple-inheritance example.** `cGZClipboardManager` declares `cIGZClipboardManager` before `cRZSystemService`. Its unit records the `QueryInterface`, `AddRef` and `Release` overrides and their adjustor thunks. Use this as a comparison when diagnosing a secondary-base call in the same family. [Class declaration](../src/GZ/cGZClipboardManager.cpp#L232), [unit registrations](../config/units.json#L340).
- **Recorded signature and open layout.** `cRZHTTPClient::SetCacheDirectory` takes `const cRZString&` and returns `void` in its recorded implementation. The class name, several fields and the `Shutdown` declaration carry `// guess` in the header. The method match supports the layout it uses, and the other field names and meanings remain provisional. [Shared header](../include/cRZHTTPClient.h#L5), [implementation](../src/GZ/cRZHTTPClient.cpp#L13), [unit registrations](../config/units.json#L5109).

## Compiler profiles and unresolved matches

- **Recorded profile examples.** `cGZClipboardManager.cpp` uses `cpp_size_noeh`, and `cSculptTool.cpp` uses `cpp_size`. Both profiles enable `/O1` and `/Oi`. Only `cpp_size` adds `/EHsc`. `cpp_size_noeh_fp` instead uses `/O1` and `/Oy-` without an explicit `/Oi`. Use the profile of a named unit as a starting point for nearby work and confirm with a local match. [Profile definitions](../config/profiles.json), [clipboard unit](../config/units.json#L340), [sculpt unit](../config/units.json#L6794).
- **Unsuccessful form.** `cRZClipboard::QueryInterface` currently combines two IDs in one condition and carries a `// Not matching yet` note for register allocation. Separate checks, including a dedicated ID 1 path through the unknown interface, are a general lead from the matching notes. Treat that lead as unverified for this specific function. [Unmatched implementation](../src/GZ/cGZClipboardManager.cpp#L653), [QueryInterface notes](matching-notes.md#queryinterface).
- **Tool limits.** A `CONFLICT` from `work.py test` means the code comparison passed and reference validation flagged a symbol address or string mismatch. Resolve that reference before recording. The `classes` and `packet` subcommands depend on local tables whose extraction is outside the repository workflow. [Conflict check](../tools/work.py#L211), [batch workflow](../CONTRIBUTING.md#match-several-functions-at-once).

## Adding or correcting an entry

1. Add observations with a specific class, function or compiler profile and links to the source, registration or public evidence. Use a commit permalink when a finding depends on a specific revision. Keep attempted source forms and outcomes short. A recorded match supports the compiled function and its address bindings. Mark unresolved names, layout details and explanations as guesses or inferences.
2. Use a fresh branch from current upstream `main` and a separate docs-only PR for maintainer review. Docs-only work needs no function reservation or game setup. Keep protected files and generated progress out of the PR. For changes to maintainer-only tools or configuration, open an issue first. Follow the [agent instructions](../AGENTS.md) and [review rules](../CONTRIBUTING.md#how-pull-requests-are-merged).
3. Link only shareable evidence. Keep game files, machine code, disassembly, and confidential material out of the page and PR. [Contribution rules](../CONTRIBUTING.md#rules).

```markdown
- **Class, function or profile.** State the observation and when it applies.
  Evidence: recorded match, local comparison, public source or inference.
  Attempt and outcome: include a source-level summary when relevant.
  Open question: identify the part that still needs confirmation.
  [Source or registration](../path/to/file#L1)
```
