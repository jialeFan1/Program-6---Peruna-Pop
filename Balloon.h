//
// Created by Erik Gabrielsen on 11/18/22.
//

#ifndef STACK_BALLOON_H
#define STACK_BALLOON_H


class Balloon{
public:
    Balloon();
    bool isPopped();
    int pop(int balloonNum);
    void print(int Index);
    virtual bool IsWin();


private:
    int ballonAmount;
    bool popped;

};


#endif //STACK_BALLOON_H
