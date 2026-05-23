#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double km, cm, inches, feet, m;
    cout << "enter distance in km:";
    cin >> km;
    cm = km * 100000;
    m = km * 1000;
    inches = km * 39370.1;
    feet = km * 3280.84;
    cout << setfill('$') << setw(10)<< left << "centimetre :" << right << fixed << setprecision(2)<< cm  << endl;
    cout << setfill('$') << setw(10)<< left << "metre :" << right << fixed << setprecision(2)<< m  << endl;
    cout << setfill('$') << setw(10)<< left << "inches :" << right << fixed << setprecision(2)<< inches  << endl;
    cout << setfill('$') << setw(10)<< left << "feet :" << right << fixed << setprecision(2)<< feet  << endl;
    
    return 0;
}