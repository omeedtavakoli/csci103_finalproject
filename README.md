# Color Matching Game

This is a simple C++ game we made for our USC CS 103 portfolio project.

The game tests how well you know colors and their RGB values. RGB stands for red, green, and blue. Each color has three numbers that show how much of each color is used. For example, RGB (255, 0, 0) is red. The player answers five multiple-choice questions. The first three are easy, and the last two are hard. Each correct answer earns one point, and the final score is shown out of five.

## How to play

1. Start the game from the main menu.
2. Look at the RGB value and the three answer choices.
3. Enter A, B, or C.
4. Answer all five questions to see your final score.

## What we each worked on

**Omeed Tavakoli** worked on the main game. This includes the menu, player input, running the five rounds, keeping track of the score, and showing the final result.

**Mason Boelter** worked on the round classes. This includes the easy and hard questions, answer choices, and checking whether the player's answer is correct.

## How the code works

The game uses three round classes: `Round`, `EasyRound`, and `HardRound`.

`Round` contains behavior shared by both types of rounds. `EasyRound` and `HardRound` inherit from `Round` and provide different questions.

The main game uses a `Round` reference to work with both types. A virtual function lets the game run the correct question behavior for an easy or hard round. This shows how inheritance and polymorphism work together.

The project also uses functions, loops, conditionals, strings, user input, and objects.
