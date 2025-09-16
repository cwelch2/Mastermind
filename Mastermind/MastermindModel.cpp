#include "MastermindModel.h"
#include <cstdlib>
#include <ctime>

MastermindModel::MastermindModel() {
    srand(time(0));  // seed randomness
    char colorChoices[] = {'r','o','y','g','b','p'}; // color options 

    for (int i = 0; i < 4; i++) {
        int index = rand() % 6;               // pick random index
        answer[i] = colorChoices[index];      // store color at index

    }
}



// getter function for answer (public)
char MastermindModel::getColorAt(int index) {
    return answer[index];
}

// setter function for answer (private)
void MastermindModel::setColorAt(int index, char color) {
    answer[index] = color;
}
