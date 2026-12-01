#ifndef ROUND_H
#define ROUND_H

#include <string>

// Base class for one round of the color game.
// Holds what every round shares: a question, three choices, and the answer.
class Round
{
public:
    Round();
    virtual ~Round();

    // Each kind of round builds its own questions.
    virtual void generateQuestion() = 0;

    // Shared by every round.
    void displayQuestion() const;
    bool checkAnswer(char answer) const;

protected:
    std::string question;
    std::string choices[3];
    char correctAnswer;
};

#endif
