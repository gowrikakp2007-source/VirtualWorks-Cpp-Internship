# 🎮 Tic-Tac-Toe Game using C++

**Virtual Works Internship – Task 4**

## 📌 Project Overview

Tic-Tac-Toe is a console-based two-player game developed using C++. Two players take turns marking X and O on a 3×3 grid. The program checks winning conditions and determines whether the game ends in a win or draw.

## 🎯 Objective

To develop an interactive two-player game using C++ and understand arrays, functions, loops and conditional statements.

## ✨ Features

- Two-player gameplay
- Interactive 3×3 game board
- Player X and Player O
- Automatic winner detection
- Draw detection
- Invalid position handling
- Prevention of occupied-cell selection
- Clear game result display

## 🛠️ Technologies Used

- Programming Language: C++
- Compiler: GCC / G++
- IDE: Visual Studio Code

## 📚 Concepts Used

- Two-Dimensional Arrays
- Functions
- While Loop
- If-Else Statements
- Conditional Operators
- Input Validation
- Game Logic

## 📂 Project Structure

```text
Task-4-Tic-Tac-Toe/
│
├── main.cpp
├── README.md
└── output.png
```

## ▶️ How to Run

**Compile:**

```bash
g++ main.cpp -o tictactoe
```

**Run:**

```bash
./tictactoe
```

## 💻 Sample Output

```text
================================
       TIC-TAC-TOE GAME
================================

Player 1: X
Player 2: O

     |     |
  X  |  O  |  X
_____|_____|_____
     |     |
  O  |  X  |  O
_____|_____|_____
     |     |
  7  |  O  |  X
     |     |

Player X wins the game!

Thank you for playing!
```

*Note: Sample output is illustrative.*

## 🏆 Winning Conditions

The game checks:
1. Three identical symbols in any row.
2. Three identical symbols in any column.
3. Three identical symbols in the main diagonal.
4. Three identical symbols in the opposite diagonal.

If all nine positions are occupied without a winner, the game ends in a draw.

## 🎓 Learning Outcomes

- Improved understanding of two-dimensional arrays.
- Practiced functions and loops.
- Learned how to implement winning conditions.
- Developed logical thinking and problem-solving skills.

## Internship Details

- Organization: Virtual Works
- Task: 4
- Project: Tic-Tac-Toe Game
- Programming Language: C++

---

Developed as part of my Virtual Works Internship.
