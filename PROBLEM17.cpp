#include <iostream>
using namespace std;

int main() {
    int num;
    cin >> num;
    switch (num) {
        case num >0:
            cout << "Positive" << endl;
            break;
        case num <0:
            cout << "Negative" << endl;
            break;
        case num ==0:
            cout << "Zero"  << endl;
            break;
        default:
            cout << "Invalid input" << endl;
    }
    return 0;
}