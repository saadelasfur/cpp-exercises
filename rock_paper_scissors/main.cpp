/*
 * Rock-Paper-Scissors Game
 * @saadelasfur
 */

#include <iostream>
#include <string>
#include "main.hpp"

int main() {
    bool playAgain;

    Logging::printGameIntro();
    do {
        Game::playRockPaperScissors();
        playAgain = Game::getReplayStatus();
    } while (playAgain);
    Logging::printGameOutro();
    return 0;
}

void Game::playRockPaperScissors() {
    char playerMove;
    playerMove = Game::getPlayerMove();

    std::string playerMoveLong;
    switch (playerMove) {
        case 'r':
            playerMoveLong = "Rock";
            break;
        case 'p':
            playerMoveLong = "Paper";
            break;
        case 's':
            playerMoveLong = "Scissors";
            break;
    }

    char computerMove;
    computerMove = Game::getComputerMove();

    std::string computerMoveLong;
    switch (computerMove) {
        case 'r':
            computerMoveLong = "Rock";
            break;
        case 'p':
            computerMoveLong = "Paper";
            break;
        case 's':
            computerMoveLong = "Scissors";
            break;
    }

    std::cout << "\nYour move: " << playerMoveLong << "\n";
    std::cout << "Computer's move: " << computerMoveLong << "\n";

    Game::printGameResult(playerMove, computerMove);
}

char Game::getPlayerMove() {
    char playerMove = 'n';

    do {
        std::cout << "Use \"r\" for Rock, \"p\" for Paper and \"s\" for Scissors\n";
        std::cout << "Enter your move: ";
        std::cin >> playerMove;

        playerMove = std::tolower(playerMove);

        if (playerMove == 'r' || playerMove == 'p' || playerMove == 's') {
            return playerMove;
        } else {
            std::cout << "Invalid input!\n\n";
        }
    } while (playerMove != 'r' && playerMove != 'p' && playerMove != 's');

    return playerMove;
}

char Game::getComputerMove() {
    int random;

    random = Utils::getRandomNumber(3);
    switch (random) {
        case 1:
            return 'r';
        case 2:
            return 'p';
        case 3:
            return 's';
    }

    return 'n';
}

bool Game::getReplayStatus() {
    std::string answer;

    do {
        std::cout << "\nDo you want to play again? (y/n): ";
        std::cin >> answer;

        if (answer == "y" || answer == "Y") {
            return true;
        } else if (answer == "n" || answer == "N") {
            return false;
        } else {
            std::cout << "Invalid input. Please enter 'y' or 'n'\n";
        }
    } while (true);
}

void Game::printGameResult(const char &player, const char &computer) {
    switch (player) {
        case 'r':
            if (computer == 'r') {
                std::cout << "There's no winner, it's a tie!\n";
            } else if (computer == 'p') {
                std::cout << "Computer wins!\n";
            } else if (computer == 's') {
                std::cout << "You win!\n";
            }
            break;
        case 'p':
            if (computer == 'r') {
                std::cout << "You win!\n";
            } else if (computer == 'p') {
                std::cout << "There's no winner, it's a tie!\n";
            } else if (computer == 's') {
                std::cout << "Computer wins!\n";
            }
            break;
        case 's':
            if (computer == 'r') {
                std::cout << "Computer wins!\n";
            } else if (computer == 'p') {
                std::cout << "You win!\n";
            } else if (computer == 's') {
                std::cout << "There's no winner, it's a tie!\n";
            }
            break;
    }
}
