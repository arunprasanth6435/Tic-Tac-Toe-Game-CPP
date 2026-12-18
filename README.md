
# Tic-Tac-Toe Game in C++

## Project Description
A two-player Tic-Tac-Toe game developed using C++.
Players take turns placing X and O on a 3x3 board.
The game checks for wins, draws, and invalid moves.

## Features
- 3x3 game board using a 2D character array
- Two-player gameplay (X and O)
- Row and column position input
- Invalid move validation
- Prevents occupied positions
- Checks all 8 winning combinations
- Detects draw conditions
- Option to restart the game
- Score tracking for both players and draws

## Concepts Used
- Classes and objects
- Two-dimensional arrays
- Loops and conditional statements
- Functions
- Input validation
- Object-oriented programming

## Files
- tictactoe.cpp - Main C++ source code
- README.md - Project documentation

## Compilation

Using GCC:

g++ -std=c++17 -Wall tictactoe.cpp -o tictactoe

## Run

Windows:

tictactoe.exe

Linux:

./tictactoe

## Sample Output - Player X Wins

    1   2   3
  +---+---+---+
1 | X | X | X |
  +---+---+---+
2 | O | O |   |
  +---+---+---+
3 |   |   |   |
  +---+---+---+

Congratulations! Player X wins!

## Sample Output - Draw

    1   2   3
  +---+---+---+
1 | X | O | X |
  +---+---+---+
2 | X | O | O |
  +---+---+---+
3 | O | X | X |
  +---+---+---+

It's a draw!

## Author
Arunprasanth
