
#include <iostream>
#include <limits>
using namespace std;

class TicTacToe {
private:
    char board[3][3];
    char currentPlayer;
    int scoreX;
    int scoreO;
    int draws;

public:
    TicTacToe() {
        currentPlayer = 'X';
        scoreX = 0;
        scoreO = 0;
        draws = 0;
        resetBoard();
    }

    void resetBoard() {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                board[i][j] = ' ';
            }
        }
        currentPlayer = 'X';
    }

    void displayBoard() {
        cout << "\n    1   2   3\n";
        cout << "  +---+---+---+\n";

        for (int i = 0; i < 3; i++) {
            cout << i + 1 << " |";
            for (int j = 0; j < 3; j++) {
                cout << " " << board[i][j] << " |";
            }
            cout << "\n  +---+---+---+\n";
        }
    }

    bool makeMove(int row, int col) {
        if (row < 0 || row >= 3 || col < 0 || col >= 3) {
            cout << "Invalid position! Choose 1 to 3.\n";
            return false;
        }

        if (board[row][col] != ' ') {
            cout << "That position is already occupied!\n";
            return false;
        }

        board[row][col] = currentPlayer;
        return true;
    }

    bool checkWinner() {
        // Check rows
        for (int i = 0; i < 3; i++) {
            if (board[i][0] == currentPlayer &&
                board[i][1] == currentPlayer &&
                board[i][2] == currentPlayer) {
                return true;
            }
        }

        // Check columns
        for (int j = 0; j < 3; j++) {
            if (board[0][j] == currentPlayer &&
                board[1][j] == currentPlayer &&
                board[2][j] == currentPlayer) {
                return true;
            }
        }

        // Check diagonals
        if (board[0][0] == currentPlayer &&
            board[1][1] == currentPlayer &&
            board[2][2] == currentPlayer) {
            return true;
        }

        if (board[0][2] == currentPlayer &&
            board[1][1] == currentPlayer &&
            board[2][0] == currentPlayer) {
            return true;
        }

        return false;
    }

    bool isDraw() {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (board[i][j] == ' ') {
                    return false;
                }
            }
        }
        return true;
    }

    void displayScore() {
        cout << "\n========== SCORE ==========\n";
        cout << "Player X: " << scoreX << "\n";
        cout << "Player O: " << scoreO << "\n";
        cout << "Draws   : " << draws << "\n";
        cout << "===========================\n";
    }

    void playGame() {
        bool gameOver = false;

        while (!gameOver) {
            displayBoard();

            int row, col;

            cout << "\nPlayer " << currentPlayer << "'s turn.\n";
            cout << "Enter row (1-3): ";

            if (!(cin >> row)) {
                cout << "Invalid input! Enter numbers only.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            cout << "Enter column (1-3): ";

            if (!(cin >> col)) {
                cout << "Invalid input! Enter numbers only.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            if (!makeMove(row - 1, col - 1)) {
                continue;
            }

            if (checkWinner()) {
                displayBoard();
                cout << "\nCongratulations! Player "
                     << currentPlayer << " wins!\n";

                if (currentPlayer == 'X') {
                    scoreX++;
                } else {
                    scoreO++;
                }

                gameOver = true;
            } else if (isDraw()) {
                displayBoard();
                cout << "\nIt's a draw!\n";
                draws++;
                gameOver = true;
            } else {
                currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
            }
        }

        displayScore();
    }

    void start() {
        char choice;

        do {
            resetBoard();
            cout << "\n===== TIC-TAC-TOE GAME =====\n";
            playGame();

            cout << "\nDo you want to play again? (Y/N): ";
            cin >> choice;

            while (choice != 'Y' && choice != 'y' &&
                   choice != 'N' && choice != 'n') {
                cout << "Please enter Y or N: ";
                cin >> choice;
            }

        } while (choice == 'Y' || choice == 'y');

        cout << "\nThanks for playing!\n";
        displayScore();
    }
};

int main() {
    TicTacToe game;
    game.start();
    return 0;
}
