#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    string guess;
    cin >> guess;
    srand((unsigned) time(0));
    int randomNumber = rand() %2;
    if (randomNumber == 0 && guess == "even") {
        cout << "Correct" << endl;
    }
    else {
        cout << "Wrong" << endl;
    }
    return 0;

}