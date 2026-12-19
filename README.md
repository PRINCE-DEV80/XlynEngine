XlynEngine

A Lightweight Command-Line Engine Built in C

XlynEngine is a lightweight, modular command-line environment developed in C. It brings together an interactive shell, an integrated calculator, and basic file-management capabilities in a simple terminal-based interface.

The project focuses on modular programming, simplicity, and exploring how command-line environments are designed and developed.

---

Overview

XlynEngine is designed to provide a straightforward command-driven environment where users can interact with built-in utilities through custom commands.

Rather than relying entirely on external command-line tools, XlynEngine implements its own command handling and utility functions using C.

Features

Interactive Command Shell

- Custom command-line interface.
- Command-based interaction.
- Case-insensitive command handling.
- Built-in help and version information.
- Terminal clearing support.

Integrated Calculator

A built-in calculator providing mathematical operations.

Operation| Command
Addition| "add"
Subtraction| "sub"
Multiplication| "mul"
Division| "div"
Square root| "sqrt"
Cube root| "cbrt"
Square| "square"
Cube| "cube"
Exponentiation| "pow"
Remainder| "remainder"

The calculator supports both number-based selection and command-based interaction.

File Management

- File creation and opening.
- Basic file deletion.
- File handling through standard C I/O.

User Identification

- Username configuration.
- Local username storage.
- Username retrieval and display.

---

Technology Stack

Component| Technology
Primary language| C
Interface| Command Line
Compiler| Clang / GCC
File handling| C Standard I/O
Mathematical operations| C Math Library

---

Project Structure

XlynEngine/
│
├── main.c
├── shell.c
├── shell.h
├── calc.c
├── calc.h
│
├── LICENSE
└── README.md

---

Getting Started

Requirements

- Clang or GCC compiler.
- A terminal environment.
- Standard C library.
- C Math Library.

Compilation

Using Clang:

clang main.c shell.c calc.c -o XlynEngine -lm

Using GCC:

gcc main.c shell.c calc.c -o XlynEngine -lm

Running

Linux / Termux:

./XlynEngine

---

Project Philosophy

XlynEngine is built around three principles:

Simplicity — Keep the command-line experience straightforward.

Modularity — Organize functionality into separate C source and header files.

Continuous Development — Improve the architecture and functionality through experimentation and implementation.

---

Development Status

XlynEngine is an evolving project.

Future development may explore:

- Improved command processing.
- Expanded mathematical utilities.
- Better file-handling capabilities.
- Improved shell architecture.
- Additional built-in utilities.

These are development possibilities, not promises of currently implemented functionality.

---

License

XlynEngine is distributed under the PolyForm Noncommercial License 1.0.0.

- Personal and educational use is permitted under the licence terms.
- Non-commercial modification and distribution are permitted under the licence terms.
- Commercial use requires separate authorization.

Read the complete "LICENSE" (LICENSE) before using or distributing the software.

Official licence: https://polyformproject.org/licenses/noncommercial/1.0.0

---

Author

Prince

GitHub: "@PRINCE-DEV80" (https://github.com/PRINCE-DEV80)

Repository: "XlynEngine" (https://github.com/PRINCE-DEV80/XlynEngine)

---

<p align="center">
  <strong>XlynEngine</strong><br>
  Built with C. Designed to evolve.
</p>
