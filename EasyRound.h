#ifndef EASYROUND_H
#define EASYROUND_H

#include "Round.h"

// Easy rounds ask about basic colors.
class EasyRound : public Round
{
public:
    EasyRound();
    void generateQuestion() override;

private:
    int questionNum;   // Which easy question comes next (0-2).
};

#endif
