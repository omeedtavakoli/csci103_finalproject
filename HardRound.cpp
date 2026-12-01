#include "HardRound.h"

HardRound::HardRound()
{
    questionNum = 0;
}

// Set up the next hard question.
void HardRound::generateQuestion()
{
    if(questionNum == 0)
    {
        question = "Which color is RGB (255, 165, 0)?";
        choices[0] = "Yellow";
        choices[1] = "Orange";
        choices[2] = "Brown";
        correctAnswer = 'B';
    }
    else
    {
        question = "Which color is RGB (128, 0, 128)?";
        choices[0] = "Purple";
        choices[1] = "Maroon";
        choices[2] = "Navy";
        correctAnswer = 'A';
    }

    // Return to the first question after both.
    questionNum = (questionNum + 1) % 2;
}
