# ITI C++ & Object-Oriented Programming Course

A clean, single-folder collection of C++ programming tasks, console applications, and Object-Oriented Programming (OOP) labs completed during the **Information Technology Institute (ITI)** **Professional Development (.NET) Track — Intake 47**.

- **Author:** Mohamed Badran
- **Track:** Professional Development (.NET) — Intake 47
- **Language:** C++17 (compiled with `g++`)
- **Workflow:** Feature branches grouped by topic, merged into `main` via Pull Requests

---

## Included Tasks (All in One Folder)

| File | Description | Branch |
| --- | --- | --- |
| `calculator.cpp` | Console calculator with menu loop, validation, and extended ops (v1 → v3) | `feat/calculator-and-max-min` |
| `max_min.cpp` | Reads user input numbers and finds the maximum and minimum | `feat/calculator-and-max-min` |
| `magic_box.cpp` | Odd-order magic square rendered in the Windows console (v1 → v4) | `feat/magic-box-and-menu` |
| `char_ascii.cpp` | Prints ASCII / extended key codes for pressed keys | `feat/magic-box-and-menu` |
| `menu_selector.cpp` | Interactive arrow-key Windows console menu with erase support (v1 → v2) | `feat/magic-box-and-menu` |
| `hypotenuse_calculator.cpp` | Computes the hypotenuse of a right-angled triangle | `feat/geometry-tasks` |
| `triangle_area_calculator.cpp` | Calculates the area of a triangle | `feat/geometry-tasks` |
| `right_angled_triangle_checker.cpp` | Checks if three sides form a right-angled triangle | `feat/geometry-tasks` |
| `currency_converter.cpp` | Converts amounts between currencies | `feat/math-and-loops` |
| `sum_of_digits.cpp` | Calculates the sum of digits of an integer | `feat/math-and-loops` |
| `power_calculator.cpp` | Raises a base to an integer exponent | `feat/math-and-loops` |
| `fibonacci_series.cpp` | Iterative nth Fibonacci + largest value fitting in `unsigned long long` | `feat/math-and-loops` |
| `salespeople_commissions.cpp` | Counts salesperson earnings across salary ranges | `feat/arrays-and-commissions` |
| `array_operations.cpp` | Basic 1D array input, scaling, initialization, and output | `feat/arrays-and-commissions` |
| `common_unique_elements.cpp` | Prints unique elements common to two arrays | `feat/arrays-and-commissions` |
| `monthly_sales_summary.cpp` | 2D array sales totals by salesperson and product | `feat/arrays-and-commissions` |
| `student_scores_summary.cpp` | 2D array totals and averages for student grades | `feat/arrays-and-commissions` |
| `turtle_graphics.cpp` | 20×20 grid turtle drawing simulation | `feat/turtle-and-strings` |
| `case_converter.cpp` | Converts text between uppercase and lowercase | `feat/turtle-and-strings` |
| `string_to_int_sum_average.cpp` | Parses numeric strings and computes sum & average | `feat/turtle-and-strings` |
| `line_editor.cpp` | Windows console line editor (fixed → dynamic buffer) | `feat/line-editor-and-employees` |
| `employee_records.cpp` | Stores and manages employee records using structs | `feat/line-editor-and-employees` |
| `student_class.cpp` | OOP `Student` class: dynamic memory, Rule of Three, operator overloading (v1 → v2) | `feat/oop-student-class` |

---

## Upcoming OOP Tasks (5 Labs)

- [ ] **1. Shape Class + Constructor Tracing**
  - Implement a `Shape` hierarchy and trace constructor call/return order with **Step Into** breakpoints.
  - Document notes on Base vs. Derived constructors, parameter passing, Base setters, and the compiler error when removing the Base constructor (Syntax / Logic / Linker).
- [ ] **2. Dynamic / Late Binding (User-Defined Objects)**
  - Extend the `TotalArea` example so the user specifies the number and types of objects at runtime (e.g., circles, cubes, triangles).
- [ ] **3. Inheritance Business Case (Bank System)**
  - Model `Person` (Base: name, ID) → `Employee` (salary, branch) & `Customer` (account number), and `Employee` → `Manager` (position/branch manager).
  - Design constructors, getters/setters, virtual / pure virtual methods, and print full `Manager` details.
- [ ] **4. `Point` Class (Aggregation & Association)**
  - Write a clean `Point` class completely from scratch without referencing old code.
- [ ] **5. File Streams (`fstream`) + Operator Overloading**
  - Stage 1: Read a value from the user, write it to a text/binary file, then read it back and print it.
  - Stage 2: Overload `>>` and `<<` as `friend` operators on a class (e.g., `Employee`) so `cin >> emp` writes to a file and `cout << emp` reads from the file and displays it.

---

## How to Build & Run

Compile any file using `g++`:

```bash
g++ -std=c++17 -Wall -Wextra filename.cpp -o program
./program
```

> **Note:** Tasks using `<windows.h>` or `<conio.h>` (`magic_box.cpp`, `char_ascii.cpp`, `menu_selector.cpp`, `line_editor.cpp`) are designed for **Windows**.

---

*Built and maintained as part of continuous daily practice at ITI.*
