#include <iostream>
using namespace std;
float area(float a, float b);
int main()
{
    float l, b;
    cout << "enter length and breadth of rectangle:" << endl;
    cin >> l >> b;
    float a;
    a = area(l, b);
    cout << "area of rectangle:" << a << endl;
    return 0;
}
float area(float a, float b)
{
    float area = a * b;
    return area;
}