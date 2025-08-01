//
// Created by Erik Gabrielsen on 11/18/22.
//

#include "Balloon.h"
#include <iostream>

Balloon::Balloon() {
    this->ballonAmount = 10;
    this->popped = false;
}

bool Balloon::isPopped() {
    return popped;
}

int Balloon::pop(int balloonNum) {
    this->popped = true;
    return balloonNum;
}

void Balloon::print(int Index) {
    if(popped == false){
        std::cout << "["<< Index+1 <<"] ";
    } else{
       std::cout << "[*] " ;
    }
}

bool Balloon::IsWin() {
    return false;
}







