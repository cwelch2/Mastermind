#include "MastermindController.h"

MastermindController::MastermindController(MastermindModel* m) {
    model = m;
}

bool MastermindController::isCorrect(const std::string& guess) {
    // iterate through guess and answer to and ensure each letter matches, if one doesn't, guess is wrong and false is returned
    for (int i = 0; i < 4; i++) {
        if (guess[i] != model->getColorAt(i)) {
            return false;
        }
    }
    return true; // if the loop passes, the answer is right is true is returned
}

int MastermindController::getRightColorRightPlace(const std::string& guess) {
    int count = 0;   // count of how many colors are in the correct spot, 0 by default
    // iterate through guess and answer, tallying the colors in the correct place in the guess
    for (int i = 0; i < 4; i++) {
        if (guess[i] == model->getColorAt(i)) {
            count++;
        }
    }
    return count; // return count
}

int MastermindController::getRightColorWrongPlace(const std::string& guess) {
    int count = 0; // count of right colors in the wrong place

    // keep track of which guess and answer colors have already been matched
    bool usedGuess[4] = { false };  // true if guess[i] has been matched
    bool usedAnswer[4] = { false }; // true if answer[i] has been matched

    // check for exact matches
    for (int i = 0; i < 4; i++) {
        if (guess[i] == model->getColorAt(i)) {
            usedGuess[i] = true;
            usedAnswer[i] = true;
        }
    }

    // count right color, wrong place
    for (int i = 0; i < 4; i++) {
        if (usedGuess[i] == true) {
            continue;
        }
        for (int k = 0; k < 4; k++) {
            if (usedAnswer[k] == true) { //skip if this answer position has been used
                continue;
            }
            if (guess[i] == model->getColorAt(k)) {
                count++;                // found a right color in the wrong spot
                usedGuess[i] = true;    // mark guess position as used
                usedAnswer[k] = true;   // mark answer position as used
                break;                  // move on to next guess position
            }
        }
    }
    return count; // return count of right colors in the wrong position
}

// private setters and getters
MastermindModel* MastermindController::getModel() {
    return model;
}
void MastermindController::setModel(MastermindModel* m) {
    model = m;
}





