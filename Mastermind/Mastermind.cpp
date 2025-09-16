#include <iostream>
#include "MastermindModel.h"
#include "MastermindController.h"

class Mastermind {
private:
    MastermindModel model;
    MastermindController controller;
    std::string guess; //string to store the player's guess
    char playChoice;   // char to store if player would like to play again
    int guessNum;      // int to store what guess the player is on
    // setters and getters (private)
    MastermindModel getModel();
    void setModel(const MastermindModel& m);

    MastermindController getController();
    void setController(const MastermindController& c);

public:
    Mastermind() : controller(&model) {}

    void playGame() {
        std::cout << "Welcome to Mastermind.\n";
        guessNum = 1; // start the guess count at 1

        // itereate through the player's guesses, 10 max (11 in for loop since guess starts at 1)
        for (guessNum; guessNum < 11; guessNum++) { 
            std::cout << "Make Guess #" << guessNum << ": ";
            std::cin >> guess;

            // check if guess is correct and print win message if it is
            if (controller.isCorrect(guess)) {
                std::cout << "You cracked the code! You Win!" << std::endl;
                break;
            }
            // if the guess isn't correct, print information
            else {
                std::cout << "Colors in the correct place: " << controller.getRightColorRightPlace(guess) << std::endl;
                std::cout << "Correct colors in the wrong place: " << controller.getRightColorWrongPlace(guess) << std::endl;
            }
        }
        if (guessNum >= 11) {
            // if the player fails to crack the code, print lose message
            std::cout << "You couldn't crack the code. You lose.\n";
        }
        // after game is over, prompt player to play again
        std::cout << "Would you like to play again? (y/n)";
        std::cin >> playChoice;
        if (playChoice == 'y') {
            playGame(); // recursively call playGame if player wants to play again
        }
    }
};

int main() {
    Mastermind game;
    game.playGame();
    return 0;
}
