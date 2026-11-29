# Tic-Tac-Toe Game

## Project Description
Tic-Tac-Toe is a two-player console-based game developed using the C programming language. Players take turns placing X and O on a 3×3 board. The first player to complete a row, column, or diagonal wins. If all cells are filled without a winner, the game ends in a draw.

## Team Members
- Aarzoo Chaudhary
- Chelsey Yadav

## Features
- Two-player gameplay.
- 3×3 game board.
- Winner detection.
- Draw detection.
- Invalid move handling.
- Scoreboard to track player scores.
- Option to play multiple rounds.

## Concepts Used
- Functions
- Arrays
- Structures
- Pointers
- Loops
- Conditional statements
- Input validation

## Files
- `main.c` – Controls the main game.
- `game.c` – Contains game logic.
- `game.h` – Contains game function declarations.
- `scoreboard.c` – Handles player scores.
- `scoreboard.h` – Contains scoreboard declarations.

## Compilation

Compile the program using GCC:
bash
gcc -Wall -Wextra -std=c11 main.c game.c scoreboard.c -o tic_tac_toe


## Run

On Windows:
bash
tic_tac_toe.exe

On Linux/macOS:

bash
./tic_tac_toe
