#include <iostream>
using namespace std;

int main() {
    int today, add_day;
    cin >> today;
    cin >> add_day;
    switch (today) {
        case 0:
            cout << "and future day is Sunday" ;
            break;
        case 1:
            cout << "Today is Monday";
            break;
        case 2:
            cout << "Today is Tuesday";
            break;
        case 3:
            cout << "Today is Wednesday";
            break;
        case 4:
            cout << "Today is Thursday";
            break;
        case 5:
            cout << "Today is Friday";
            break;
        case 6:
            cout << "Today is Saturday";
            break;
        default:
            cout << "Error" << endl;


    }
    int ad_day = (today + add_day)%7;
    switch (ad_day) {
        case 0:
            cout << " and future day is Sunday" ;
            break;
        case 1:
            cout << " and future day is Monday";
            break;
        case 2:
            cout << "and future day is Tuesday";
            break;
        case 3:
            cout << " and future day is Wednesday";
            break;
        case 4:
            cout << " and future day is Thursday";
            break;
        case 5:
            cout << " and future day is Friday";
            break;
        case 6:
            cout << " and future day is Saturday";
            break;
        default:
            cout << "Error" << endl;


    }

    return 0;
}