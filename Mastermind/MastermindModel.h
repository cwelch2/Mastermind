#ifndef MASTERMINDMODEL_H
#define MASTERMINDMODEL_H

class MastermindModel {
private:
    char answer[4];
    void setColorAt(int index, char color);

public:
    MastermindModel();
    char getColorAt(int index);
};

#endif
