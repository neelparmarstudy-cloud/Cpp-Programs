#include <iostream>
#include <cmath>
using namespace std;

double area(double n,double PI=3.14)
{
    double area =PI*n*n;
    return area;
}
int main()
{
    double r;
    cout << "enter the radius of cricle:";
    cin >> r;
    cout << "area=" << area(r) << endl;
}