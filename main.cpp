#include <iostream>
#include <string>
#include "Round.h"
#include "EasyRound.h"
#include "HardRound.h"

using namespace std;

// Run 1 round and return 1 pt for a correct answer.
int playRound(Round& round, int roundNum)
{
    cout << "\nRound " << roundNum << " of 5" << endl;

    // Create and show the question.
    round.generateQuestion();
    round.displayQuestion();

    string answer;
    cout << "Your answer (A, B, or C): ";
    cin >> answer;

    // Keep asking until the answer is valid.
    while(cin && answer != "A" && answer != "B" && answer != "C" &&
          answer != "a" && answer != "b" && answer != "c")
    {
        cout << "Enter A, B, or C: ";
        cin >> answer;
    }

    // Stop this round if input ends.
    if(!cin)
    {
        return 0;
    }

    // Change lowercase answers to uppercase.
    if(answer == "a") answer = "A";
    if(answer == "b") answer = "B";
    if(answer == "c") answer = "C";

    // Check the answer and return the points earned.
    if(round.checkAnswer(answer[0]))
    {
        cout << "Correct!" << endl;
        return 1;
    }

    cout << "Incorrect." << endl;
    return 0;
}

int main()
{
    cout << "Welcome to the Color Matching Game!" << endl;
    cout << "1. Start game" << endl;
    cout << "2. Quit" << endl;

    string choice;
    cout << "Choose 1 or 2: ";
    cin >> choice;

    // Ask again if the menu choice is invalid.
    while(cin && choice != "1" && choice != "2")
    {
        cout << "Choose 1 or 2: ";
        cin >> choice;
    }

    if(!cin || choice == "2")
    {
        cout << "Goodbye!" << endl;
        return 0;
    }

    cout << "\nAnswer 5 questions to earn up to 5 points." << endl;

    int score = 0;
    EasyRound easy;
    HardRound hard;

    // Play 3 easy rounds.
    for(int i = 1; i <= 3; i++)
    {
        score += playRound(easy, i);
        if(!cin) return 0;
    }

    // Play 2 hard rounds.
    for(int i = 4; i <= 5; i++)
    {
        score += playRound(hard, i);
        if(!cin) return 0;
    }

    // Show the final score.
    cout << "\nGame over!" << endl;
    cout << "Final score: " << score << "/5" << endl;

    return 0;
}
