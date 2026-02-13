/*
 * Number Guesser Game
 * @saadelasfur
 */

#ifndef MAIN_HPP
#define MAIN_HPP

#include <iostream>
#include <cstdlib>
#include <ctime>

void playNumberGuesser();
void printGameIntro();
void printGameOutro();
int getRandomNumber(int range);
int readNumber(const std::string &prompt);
bool getReplayStatus();

#endif // MAIN_HPP
