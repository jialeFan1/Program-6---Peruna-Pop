#include <iostream>
#include "PerunaPop.h"

using namespace std;

int main() {
    PerunaPop PlayGame;
    int throws = 5;
    // 5 throws
    PlayGame.play();

    while (throws != 0){
       PlayGame.display(throws);
       throws--;
       // throws - 1 after each call of display();
    }

    cout << "Game Over";





    return 0;
}