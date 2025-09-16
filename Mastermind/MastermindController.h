#ifndef MASTERMINDCONTROLLER_H
#define MASTERMINDCONTROLLER_H

#include <string>
#include "MastermindModel.h"

class MastermindController {
private:
    MastermindModel* model;

    MastermindModel* getModel();
    void setModel(MastermindModel* m);

public:
    MastermindController(MastermindModel* m);
    bool isCorrect(const std::string& guess);
    int getRightColorRightPlace(const std::string& guess);
    int getRightColorWrongPlace(const std::string& guess);
};

#endif
