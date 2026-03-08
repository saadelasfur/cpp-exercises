/*
 * Tic-Tac-Toe Game
 * @saadelasfur
 */

#include <iostream>
#include <string>
#include "main.hpp"

int main() {
    bool playAgain = false;

    Logging::printGameIntro();
    do {
        Game::playTicTacToe();
        playAgain = Game::getReplayStatus();
    } while (playAgain);
    Logging::printGameOutro();
    return 0;
}

char board[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};

void Game::printBoard() {
    const std::string empty   = "       |       |       \n";
    const std::string divider = "-------|-------|-------\n";

    std::cout << "\n";
    for (int i = 0; i < 9; i += 3) {
        std::cout << empty
                  << "   " << board[i] << "   |   " << board[i+1] << "   |   " << board[i+2] << "   \n"
                  << empty;

        if (i < 6)
            std::cout << divider;
    }
    std::cout << "\n";
}

void Game::playTicTacToe() {
    int playingChoice;

    while (true) {
        std::cout << "1. Play vs. computer\n"
                  << "2. Play vs. opponent (two players)\n"
                  << "\nEnter your choice (1 or 2): ";

        if (std::cin >> playingChoice) {
            if (playingChoice == 1) {
                Game::playVsComputer();
                break;
            } else if (playingChoice == 2) {
                Game::playVsOpponent();
                break;
            }
        } else {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
        }

        std::cout << "Invalid input! Please enter 1 or 2.\n\n";
    }
}

void Game::playVsComputer() {
    const char playerSymbol = Game::getPlayerSymbol("Choose your symbol (X or O): ");
    const char computerSymbol = Game::getOpponentSymbol(playerSymbol);
    int playerMove = -1;
    int computerMove = -1;

    std::cout << "\nYour symbol: " << playerSymbol << "\n"
              << "Computer's symbol: " << computerSymbol << "\n";

    Game::resetBoard();

    while (true) {
        Game::printBoard();

        if (playerMove != -1)
            std::cout << "Your last move: " << (playerMove + 1) << "\n";
        if (computerMove != -1)
            std::cout << "Computer's last move: " << (computerMove + 1) << "\n";

        playerMove = Game::getPlayerMove("\nEnter your move (1-9): ");
        board[playerMove] = playerSymbol;

        if (Game::checkWinner(playerSymbol)) {
            Game::printBoard();
            std::cout << "You win!\n";
            return;
        }
        if (Game::isGameComplete()) {
            Game::printBoard();
            std::cout << "It's a draw!\n";
            return;
        }

        std::cout << "Computer is thinking...\n";
        computerMove = Game::getRandomMove();
        board[computerMove] = computerSymbol;

        if (Game::checkWinner(computerSymbol)) {
            Game::printBoard();
            std::cout << "Computer wins!\n";
            return;
        }
        if (Game::isGameComplete()) {
            Game::printBoard();
            std::cout << "It's a draw!\n";
            return;
        }
    }
}

void Game::playVsOpponent() {
    const char playerSymbol = Game::getPlayerSymbol("Player 1 — choose your symbol (X or O): ");
    const char opponentSymbol = Game::getOpponentSymbol(playerSymbol);
    int playerMove = -1;
    int opponentMove = -1;

    std::cout << "\nPlayer 1's symbol: " << playerSymbol << "\n"
              << "Player 2's symbol: " << opponentSymbol << "\n";

    Game::resetBoard();

    while (true) {
        Game::printBoard();

        if (playerMove != -1)
            std::cout << "Player 1's last move: " << (playerMove + 1) << "\n";
        if (opponentMove != -1)
            std::cout << "Player 2's last move: " << (opponentMove + 1) << "\n";

        playerMove = Game::getPlayerMove("\nPlayer 1 — enter your move (1-9): ");
        board[playerMove] = playerSymbol;

        if (Game::checkWinner(playerSymbol)) {
            Game::printBoard();
            std::cout << "Player 1 wins!\n";
            return;
        }
        if (Game::isGameComplete()) {
            Game::printBoard();
            std::cout << "It's a draw!\n";
            return;
        }

        opponentMove = Game::getPlayerMove("Player 2 — enter your move (1-9): ");
        board[opponentMove] = opponentSymbol;

        if (Game::checkWinner(opponentSymbol)) {
            Game::printBoard();
            std::cout << "Player 2 wins!\n";
            return;
        }
        if (Game::isGameComplete()) {
            Game::printBoard();
            std::cout << "It's a draw!\n";
            return;
        }
    }
}

char Game::getPlayerSymbol(const std::string &prompt) {
    char symbol = 'N';

    do {
        std::cout << prompt;
        std::cin >> symbol;
        symbol = std::toupper(symbol);

        if (symbol != 'X' && symbol != 'O')
            std::cout << "Invalid input! Please enter X or O.\n";
    } while (symbol != 'X' && symbol != 'O');

    return symbol;
}

char Game::getOpponentSymbol(const char &playerSymbol) {
    switch (playerSymbol) {
        case 'X':
            return 'O';
        case 'O':
            return 'X';
    }

    return 'N';
}

int Game::getPlayerMove(const std::string &prompt) {
    int move;
    bool validMove = false;

    do {
        std::cout << prompt;
        if (!(std::cin >> move)) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Invalid input! Please enter a number between 1 and 9.\n";
            continue;
        }

        if (move < 1 || move > 9)
            std::cout << "Invalid move! Please enter a number between 1 and 9.\n";
        else if (board[move - 1] == 'X' || board[move - 1] == 'O')
            std::cout << "That cell is already taken! Choose another.\n";
        else
            validMove = true;

    } while (!validMove);

    return move - 1;
}

int Game::getRandomMove() {
    int move;

    do {
        move = Utils::getRandomNumber(9);
    } while (board[move] == 'X' || board[move] == 'O');

    return move;
}

bool Game::isGameComplete() {
    for (int move = 0; move <= 8; move++) {
        if (board[move] != 'X' && board[move] != 'O')
            return false;
    }

    return true;
}

bool Game::checkWinner(const char &symbol) {
    int wins[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8},
        {0,3,6}, {1,4,7}, {2,5,8},
        {0,4,8}, {2,4,6}
    };

    for (auto &line : wins) {
        if (board[line[0]] == symbol &&
            board[line[1]] == symbol &&
            board[line[2]] == symbol)
            return true;
    }
    return false;
}

bool Game::getReplayStatus() {
    std::string answer;

    do {
        std::cout << "\nWould you like to play again? (y/n): ";
        std::cin >> answer;

        if (answer == "y" || answer == "Y") {
            return true;
        } else if (answer == "n" || answer == "N") {
            return false;
        } else {
            std::cout << "Invalid input! Please enter 'y' or 'n'.\n";
        }
    } while (true);
}

void Game::resetBoard() {
    for (int i = 0; i < 9; i++)
        board[i] = '1' + i;
}
