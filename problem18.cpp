#include <iostream>
using  namespace std;
int main() {
    char lang;
    cin >> lang;
    switch (lang) {
        case 'u':
            cout << "Uzbek";
            break;
        case 'e':
            cout << "English";
            break;
        case 'r':
            cout << "Russian";
            break;
        case 'g':
            cout << "German";
            break;
        default:
            cout << "I do not know this language :(" << endl;
    }
}