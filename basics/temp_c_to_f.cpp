#include <iostream>
#include <string>
using namespace std;
int main()
{
    int c;
    float f;
    cout << "enter temperture in celsius:";
    cin >> c;
    f = (c*9/5 + 32);
    cout << "Temperture in fahreneit:" << f;
    return 0;
}