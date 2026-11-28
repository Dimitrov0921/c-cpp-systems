# c-cpp-systems-practice

A personal practice repo for C/C++ systems programming, data structures, and
CS50 exercises — plus a small toy C compiler/lexer written in Python.

## What's inside

| Path | What it is |
|------|------------|
| `c/compiler.py` | Toy C compiler + lexer (the main project, see below) |
| `c/main.c` | Sandbox of C basics: pointers, arrays, strings, loops, functions |
| `c/main.s` | Example x86-64 assembly output |
| `cs50/` | CS50 exercises (Mario blocks, arrays/average, `get_int`) |
| `DSA/IO/` | Reading/writing input in C and C++ (`scanf` vs `cin`) |
| `DSA/condition/` | `if` / `else if` / `switch` / ternary practice |

## The compiler — `c/compiler.py`

A tiny "compiler" that takes a C file and (1) emits x86-64 assembly and
(2) tokenizes the source. It's a learning project, not a real compiler.

### 1. Codegen (the "compiler" part)

It only understands one shape of program:

```c
int main() { return 42; }
```

A regex (`source_re`) captures the return value, and the script writes a `.s`
file next to the source containing AT&T-syntax assembly with a `main:` label
that sets `%eax` and `ret`s. This is the classic "compile a constant to
assembly" first step.

> ⚠️ Known bug: the assembly template hardcodes `movl $2, %eax` instead of
> using the captured `{retval}`, so every program currently returns `2`.

### 2. The lexer (the part worth remembering)

`lex(source_code)` turns C source into a list of `(kind, value)` tuples.

It builds **one big regex** by joining named-group patterns, then scans with
`re.finditer`. Each match's `lastgroup` tells you which token rule fired.

Token rules, in priority order:

| Token | Pattern | Example |
|-------|---------|---------|
| `KEYWORD` | `\b(int\|return)\b` | `int`, `return` |
| `IDENT` | `[a-zA-Z_]\w*` | `main`, `foo` |
| `INT` | `[0-9]+` | `42` |
| `LPAREN` | `\(` | `(` |
| `RPAREN` | `\)` | `)` |
| `LBRACE` | `\{` | `{` |
| `RBRACE` | `\}` | `}` |
| `SEMICOLON` | `;` | `;` |
| `SKIP` | `[ \t\n\r]+` | whitespace (dropped) |
| `MISMATCH` | `.` | any unknown char |

Order matters: `KEYWORD` must come before `IDENT` so `int` isn't lexed as an
identifier. `SKIP` consumes whitespace without emitting a token. `MISMATCH` is
the catch-all for illegal characters.

### 3. Running it

```bash
python3 c/compiler.py c/main.c
```

It writes `c/main.s` (codegen) and then prints the token stream:

```
--- GENERATED TOKENS ---
('KEYWORD', 'int')
('IDENT', 'main')
('LPAREN', '(')
...
```

> Note: the codegen block runs at module top level, so it executes *before*
> the `__main__` token printer — a run does both steps.

### Known issues / next steps

- Assembly template ignores `{retval}` (always returns 2).
- `sys,exit(1)` is a typo → should be `sys.exit(1)`.
- `MISMATCH` and the normal branch in `lex()` do the same thing (dead branch).
- Top-level `match.group('ret')` crashes if the source doesn't match the regex.
- Natural next step: a real parser/AST, then codegen that uses the AST instead
  of a single regex.

## License

MIT — see [LICENSE](LICENSE).
