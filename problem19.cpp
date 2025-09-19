#include <iostream>
using namespace std;
int main() {
    int cost, weight;
    cin >> cost;
    cin >> weight;
    if (weight <= 0) {
        cout << "Invalid input" << endl;
    }
    if (weight >20) {
        cout << "The package cannot be shipped." << endl;
    }
    else {
        switch (weight) {
            case weight < 1 || weight > 0:
                cout << weight * 3500<< endl;
                break;
            case weight <=3  || weight > 1:
                cout << weight * 5500<< endl;
                break;
            case weight <=10 || weight > 3:
                cout << weight * 8500<< endl;
                break;
            case weight <=20 || weight > 10:
                cout << weight * 10500<< endl;
                break;
            default:
                cout << " Error" << endl;

        }
    }
    return 0;
}