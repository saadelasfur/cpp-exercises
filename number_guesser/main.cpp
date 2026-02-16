/*
 * Number Guesser Game
 * @saadelasfur
 */

#include <iostream>
#include <string>
#include "main.hpp"

int main() {
    bool playAgain;

    Logging::printGameIntro();
    while (true) {
        Game::playNumberGuesser();

        playAgain = Game::getReplayStatus();
        if (!playAgain) {
            break;
        }
    }
    Logging::printGameOutro();
    return 0;
}

void Game::playNumberGuesser() {
    int range;
    range = Utils::readNumber("Enter a number range: ");

    int computerNumber;
    computerNumber = Utils::getRandomNumber(range);

    int guess;
    do {
        guess = Utils::readNumber("Enter your guess: ");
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
