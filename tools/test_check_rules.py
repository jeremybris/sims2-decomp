"""Offline checks for tools/check_rules.py."""
import unittest

from check_rules import count, excess, lowered


class Rules(unittest.TestCase):
    def test_found(self):
        for text, name in (("volatile int a;", "volatile"), ("void f() noexcept;", "noexcept"),
                           ("void f() throw( );", "throw()"), ("A::~A() { f(); } void g() throw();", "throw()"),
                           ("A::~A() noexcept {}", "noexcept"), ("A::A() throw() {}", "throw()"), ("goto done;", "goto"),
                           ("__declspec(noinline) void f();", "noinline"), ("[[msvc::noinline]] void f();", "noinline"),
                           ("__asm nop", "inline assembly"), ("# pragma optimize(\"\", off)", "pragma"),
                           ("vola\\\ntile int a;", "volatile"),
                           ("// guess: stands in for a function not yet written", "invented helper")):
            self.assertEqual(count(text), {name: 1}, text)

    def test_allowed(self):
        for text in ("// no goto or volatile here", '"goto volatile"', "throw(1);", "#pragma once", "int gotoCount;",
                     "__forceinline int f();", "// guess: stands in for the constructor, so the vtables are emitted",
                     "/* noexcept */", "virtual ~A() throw();", "A::~A(void) throw( ) {}"):
            self.assertEqual(count(text), {}, text)

    def test_limits(self):
        known = {"a.cpp": {"goto": 2}, "b.cpp": {"goto": 1}}
        self.assertEqual(excess({"a.cpp": {"goto": 2}}, known), [])
        self.assertEqual(excess({"a.cpp": {"goto": 3}}, known), [("a.cpp", "goto", 3, 2)])
        self.assertEqual(excess({"c.cpp": {"goto": 1}}, known), [("c.cpp", "goto", 1, 0)])
        self.assertEqual(lowered({"a.cpp": {"goto": 1, "throw()": 5}}, known), {"a.cpp": {"goto": 1}})


if __name__ == "__main__":
    unittest.main()
