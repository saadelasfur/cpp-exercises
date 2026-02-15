/*
 * Rock-Paper-Scissors Game
 * @saadelasfur
 */

#ifndef MAIN_HPP
#define MAIN_HPP

#include <iostream>
#include <cstdlib>
#include <ctime>

void playRockPaperScissors();
char getPlayerMove();
char getComputerMove();
int getRandomNumber(int range);
bool getReplayStatus();
void printGameIntro();
void printGameOutro();

#endif // MAIN_HPP
