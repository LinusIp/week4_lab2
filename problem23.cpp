#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    srand((unsigned) time(0));
    int randomNumber = 1 + (rand()%(13-1+1));
    int randomNumber2 = 1 + (rand()%(4-1+1));
    switch (randomNumber) {
        case 1:
            cout << "Ace" << endl;
            break;
        case 2:
            cout << 2 << endl;
            break;
        case 3:
            cout << 3 << endl;
            break;
        case 4:
            cout << 4 << endl;
            break;
        case 5:
            cout << 5 << endl;
            break;
        case 6:
            cout << 6 << endl;
            break;
        case 7:
            cout << 7 << endl;
            break;
        case 8:
            cout << 8 << endl;
            break;
        case 9:
            cout << 9 << endl;
            break;
        case 10:
            cout << 10 << endl;
            break;
        case 11:
            cout << "Jack" << endl;
            break;
        case 12:
            cout << "Queen" << endl;
            break;
        case 13:
            cout << "King" << endl;
            break;
        default:
            cout << "Error" << endl;




    }
    switch (randomNumber2) {
        case 1:
            cout << "Clubs" << endl;
            break;
        case 2:
            cout << "Diamonds" << endl;
            break;
        case 3:
            cout << "Hearts" << endl;
            break;
        case 4:
            cout << "Spades" << endl;
            break;
        default:
            cout << "Error:" << endl;
    }
    return 0;

}