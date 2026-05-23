#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double km;
    cout << "Enter distance in kilometers: ";
    cin >> km;

    double cm = km * 100000;
    double m = km * 1000;
    double inch = km * 39370.1;
    double feet = km * 3280.84;

    cout << setfill('.') << setw(20) << left << "Distance in centimeters:" << setw(10) << right << fixed << setprecision(2) << cm << endl;
    cout << setfill('.') << setw(20) << left << "Distance in meters:" << setw(10) << right << fixed << setprecision(2) << m << endl;
    cout << setfill('.') << setw(20) << left << "Distance in inches:" << setw(10) << right << fixed << setprecision(2) << inch << endl;
    cout << setfill('.') << setw(20) << left << "Distance in feet:" << setw(10) << right << fixed << setprecision(2) << feet << endl;

    return 0;
}