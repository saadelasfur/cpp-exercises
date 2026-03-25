/*
 * Number Guesser Game
 * @saadelasfur
 */

#include <iostream>
#include "main.hpp"

int main() {
    bool playAgain = false;

    Logging::printGameIntro();
    do {
        Game::playNumberGuesser();
        playAgain = Utils::getReplayStatus();
    } while (playAgain);
    Logging::printGameOutro();
    return 0;
}

void Game::playNumberGuesser() {
    int range = Utils::readNumber("Enter a number range: ");
    int computerNumber = Utils::getRandomNumber(range);

    int guess;
    do {
        guess = Utils::readNumber("Enter your guess: ");
        if (guess > range)
            std::cout << "Input must be between 0 and " << range << "!\n";
    } while (guess > range);

    std::cout << "\nYour number: " << guess << "\n";
    std::cout << "Computer's number: " << computerNumber << "\n";

    (guess == computerNumber)
        ? std::cout << "Your guess is correct!\n"
        : std::cout << "Your guess is incorrect!\n";
}
