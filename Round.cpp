#include <iostream>
#include <cctype>
#include "Round.h"

using namespace std;

Round::Round()
{
    question = "";
    correctAnswer = ' ';
}

Round::~Round()
{
}

// Print the question and the A, B, C choices.
void Round::displayQuestion() const
{
    cout << question << endl;
    cout << "A. " << choices[0] << endl;
    cout << "B. " << choices[1] << endl;
    cout << "C. " << choices[2] << endl;
}

// Return true if the player's letter matches the correct answer.
bool Round::checkAnswer(char answer) const
{
    return toupper(answer) == correctAnswer;
}
