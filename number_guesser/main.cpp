/*
 * Number Guesser Game
 * @saadelasfur
 */

#include <iostream>
#include <string>
#include "main.hpp"

int main() {
    bool playAgain;

    printGameIntro();
    while (true) {
        playNumberGuesser();

        playAgain = getReplayStatus();
        if (!playAgain) {
            break;
        }
    }
    printGameOutro();
    return 0;
}

void playNumberGuesser() {
    int range;
    range = readNumber("Enter a number range: ");

    int computerNumber;
    computerNumber = getRandomNumber(range);

    int guess;
    do {
        guess = readNumber("Enter your guess: ");
        if (guess > range) {
            std::cout << "Input must be between 0 and " << range << "!\n";
        }
    } while (guess > range);

    std::cout << "\nYour number: " << guess << "\n";
    std::cout << "Computer's number: " << computerNumber << "\n";

    (guess == computerNumber)
        ? std::cout << "Your guess is correct!\n"
        : std::cout << "Your guess is incorrect!\n";
}

void printGameIntro() {
    std::cout << "------ Number Guesser Game ------\n";
}

void printGameOutro() {
    std::cout << "------ Thanks for playing! ------\n";
}

int getRandomNumber(int range) {
    int num;

    srand(time(NULL));
    num = (rand() % range) + 1;
    return num;
}

int readNumber(const std::string &prompt) {
    int value;

    while (true) {
        std::cout << prompt;

        if (std::cin >> value) {
            if (value >= 0) {
                return value;
            }
            std::cout << "Input must be greater than or equal to zero!\n";
        } else {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Invalid input!\n";
        }
    }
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
