//
// Created by Erik Gabrielsen on 11/18/22.
//

#ifndef STACK_PERUNAPOP_H
#define STACK_PERUNAPOP_H
#include <vector>
#include "PerunaBalloon.h"
#include "Balloon.h"
#include "HornedFrogBalloon.h"

using namespace std;

class PerunaPop {
public:
    PerunaPop();
    void play();
    void display(int throws);
    int balance(bool WorL);
private:
    vector<Balloon*>Balloons;
    int winnings;
};


#endif //STACK_PERUNAPOP_H
