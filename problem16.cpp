#include <iostream>
using namespace std;

int main() {
    int grade;
    cin >> grade;
    switch (grade) {
        case grade>=90:
            cout << "A";
            break;
        case grade>=80 && grade<=89:
            cout << "B";
            break;
        case grade>=70 && grade<=79:
            cout << "C";
            break;
        case grade>=60 && grade<=69:
            cout << "D";
            break;
        case grade>=0 && grade<=59:
            cout << "F";
            break;
        default:
            cout << "error";

    }
}