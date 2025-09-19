#include <iostream>
using namespace std;

int main() {
    char sym;
    cin >> sym;
    switch (sym) {
        case 'g':
            cout << "Go!" << endl;
            break;
        case 'y':
            cout << "Get ready!" << endl;
            break;
        case 'r':
            cout << "Stop!" << endl;
            break;
        default:
            cout << "IDK!" << endl;

    }
    return 0;
}
