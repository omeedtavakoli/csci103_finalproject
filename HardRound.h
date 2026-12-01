#ifndef HARDROUND_H
#define HARDROUND_H

#include "Round.h"

// Hard rounds ask about mixed colors with closer choices.
class HardRound : public Round
{
public:
    HardRound();
    void generateQuestion() override;

private:
    int questionNum;   // Which hard question comes next (0-1).
};

#endif
