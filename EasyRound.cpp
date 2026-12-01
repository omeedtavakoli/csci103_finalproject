 #include "EasyRound.h"

EasyRound::EasyRound()
{
    questionNum = 0;
}

// Set up the next easy question.
void EasyRound::generateQuestion()
{
    if(questionNum == 0)
    {
        question = "Which color is RGB (255, 0, 0)?";
        choices[0] = "Red";
        choices[1] = "Blue";
        choices[2] = "Green";
        correctAnswer = 'A';
    }
    else if(questionNum == 1)
    {
        question = "Which color is RGB (0, 0, 255)?";
        choices[0] = "Orange";
        choices[1] = "Blue";
        choices[2] = "Red";
        correctAnswer = 'B';
    }
    else
    {
        question = "Which color is RGB (0, 255, 0)?";
        choices[0] = "Pink";
        choices[1] = "Purple";
        choices[2] = "Green";
        correctAnswer = 'C';
    }

    // Return to the first question after all 3.
    questionNum = (questionNum + 1) % 3;
}
