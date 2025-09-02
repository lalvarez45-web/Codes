#include <iostream>
using namespace std;

int main() {
    int totalSeconds;
    int hours;
    int minutes;
    int seconds;

    cin >> totalSeconds;
    hours = totalSeconds / 3600;
    minutes = (totalSeconds % 3600) / 60;
    seconds = totalSeconds % 60;

    cout << "Hours: " << hours;
    cout << ", Minutes: " << minutes;
    cout << ", Seconds: " << seconds << endl;
    cout << hours << ":" << minutes << ":" << seconds << endl;

    return 0;
}