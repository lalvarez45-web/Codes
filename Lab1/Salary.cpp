#include <iostream>
using namespace std;

int main() {
    int HourlyWage;

    HourlyWage = 20;

    cout << "Annual Salary is: ";
    cout << HourlyWage * 40 * 50;
    cout << endl;

    cout << "Monthly Salary is: ";
    cout << (HourlyWage * 40 * 50) / 12;
    cout << endl;
    
    return 0;
}