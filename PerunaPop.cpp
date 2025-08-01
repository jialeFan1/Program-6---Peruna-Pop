//
// Created by Erik Gabrielsen on 11/18/22.
//

#include "PerunaPop.h"
#include <iostream>

PerunaPop::PerunaPop() {
    this->winnings = 0;
}

void PerunaPop::play() {
    for (unsigned int i = 0; i < 10; i++){
        Balloon *perunaBalloon = new PerunaBalloon();
        Balloons.push_back(perunaBalloon);
    } // pushback 10 perunaBalloon

    // Get 3 unique numbers in the verctor RandomNum-------------------------------------------------------------------------------
    vector<int> RandomNum;
    srand(time(NULL));
    for (unsigned int i = 0; i < 3; ++i){
        RandomNum.push_back(rand()%10);
    }
    while(RandomNum.at(0)==RandomNum.at(1)||RandomNum.at(0)==RandomNum.at(2)||RandomNum.at(1)==RandomNum.at(2)){
        for (unsigned int i = 0; i < 3; ++i){
            RandomNum.at(i) = rand()%10;
        }
    }// Get 3 unique numbers in the verctor RandomNum-------------------------------------------------------------------------------


    for (unsigned int i = 0; i < 3; ++i){
        Balloon *hornedFrogBalloon = new HornedFrogBalloon();
        Balloons.at(RandomNum.at(i)) = hornedFrogBalloon;
    }// change 3 of perunaBalloon at index of 3 random numbers to HornedFrogBalloon
}

void PerunaPop::display(int throws) {
    for (unsigned int i = 0; i < Balloons.size(); ++i){
        Balloons.at(i)->print(i);
    }// print [i] if the balloon popped == false; else print [*]

    cout << endl;
    cout << "You have " << throws << " throws left";

    cout << endl;
    cout << "Pick balloon #: ";

    int balloonNum;
    cin >> balloonNum;
    while(true){
        if(Balloons.at(balloonNum-1)->isPopped()== false){
            Balloons.at(balloonNum-1)->pop(balloonNum);
            break;
        } else {
            cout << "Popped, choose another one: ";
            cin >> balloonNum;
        }
    }
    if(Balloons.at(balloonNum-1)->IsWin() == true){
        cout << "Popped Peruna for $10" <<endl;
        cout << "You now have $" << balance(Balloons.at(balloonNum-1)->IsWin())<<endl;
        cout << endl;
    } else{
        cout << "Popped a Horned Frog - you lost $20" <<endl;
        cout << "You now have $" << balance(Balloons.at(balloonNum-1)->IsWin())<<endl;
        cout << endl;
    }




}

int PerunaPop::balance(bool WorL) {
    if (WorL == true){
        winnings+=10;
        return winnings;
    } else {
        winnings-=20;
        return winnings;
    }
}


