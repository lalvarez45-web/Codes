#include <iostream>
using namespace std;

int main() {
    int cents;
    int dollars, quarters, dimes, nickels, pennies;

    cin >> cents;

    dollars = cents / 100;
    cents = cents % 100;

    quarters = cents / 25;
    cents = cents % 25;

    dimes = cents / 10;
    cents = cents % 10;

    nickels = cents / 5;
    cents = cents % 5;

    pennies = cents;

    cout << "Dollars: " << dollars << endl;
    cout << "Quarters: " << quarters << endl;
    cout << "Dimes: " << dimes << endl;
    cout << "Nickels: " << nickels << endl;
    cout << "Pennies: " << pennies << endl;

    return 0;
}
