# C++ Programming Fundamentals

Console programs written in C++ for the **ITPPA1-44** module of my Higher Certificate in Information Systems (Software Development) at Eduvos.

| Program | Description |
|---|---|
| [`cafeteria_bill.cpp`](cafeteria_bill.cpp) | Cafeteria ordering system: totals an order, applies a 10% discount over R100 and writes the bill to a file. |
| [`student_scores.cpp`](student_scores.cpp) | Reads five student scores into an array and reports the average, highest and lowest. |
| [`bank_account.cpp`](bank_account.cpp) | Menu-driven bank account manager: create account, deposit, withdraw, check balance. |
| [`movie_rental.cpp`](movie_rental.cpp) | Movie rental manager using a struct and vector: add, search and list movies. |
| [`library_fine.cpp`](library_fine.cpp) | Calculates a library late fine and writes it to a file. |
| [`loyalty_points.cpp`](loyalty_points.cpp) | Calculates customer loyalty points (with a bonus over R100) and writes them to a file. |

Together they cover input validation, `switch` menus, loops, arrays, functions with pass-by-reference, `struct` and `std::vector`, and writing output to text files with `ofstream`.

## Building and running

Each file is a standalone program:

```bash
g++ -std=c++17 cafeteria_bill.cpp -o cafeteria_bill
./cafeteria_bill
```
