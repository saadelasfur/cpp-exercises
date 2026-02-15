/*
 * Rock-Paper-Scissors Game
 * @saadelasfur
 */

#include <iostream>
#include <string>
#include "main.hpp"

int main() {
    bool playAgain;

    printGameIntro();
    do {
        playRockPaperScissors();
        playAgain = getReplayStatus();
    } while (playAgain);
    printGameOutro();
    return 0;
}

void playRockPaperScissors() {
    char playerMove;
    playerMove = getPlayerMove();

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
    computerMove = getComputerMove();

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

    if (playerMove == 'r') {
        if (computerMove == 'r') {
            std::cout << "There's no winner, it's a tie!\n";
        } else if (computerMove == 'p') {
            std::cout << "Computer wins!\n";
        } else if (computerMove == 's') {
            std::cout << "You win!\n";
        }
    } else if (playerMove == 'p') {
        if (computerMove == 'r') {
            std::cout << "You win!\n";
        } else if (computerMove == 'p') {
            std::cout << "There's no winner, it's a tie!\n";
        } else if (computerMove == 's') {
            std::cout << "Computer wins!\n";
        }
    } else if (playerMove == 's') {
        if (computerMove == 'r') {
            std::cout << "Computer wins!\n";
        } else if (computerMove == 'p') {
            std::cout << "You win!\n";
        } else if (computerMove == 's') {
            std::cout << "There's no winner, it's a tie!\n";
        }
    }
}

char getPlayerMove() {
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

char getComputerMove() {
    int random;

    random = getRandomNumber(3);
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

int getRandomNumber(int range) {
    int num;

    srand(time(NULL));
    num = (rand() % range) + 1;
    return num;
}

bool getReplayStatus() {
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

void printGameIntro() {
    std::cout << "****** Rock-Paper-Scissors Game ******\n";
}

void printGameOutro() {
    std::cout << "********* Thanks for playing! ********\n";
}
