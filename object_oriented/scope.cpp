#include <iostream>
using namespace std;
int a = 55;
int main()
{
    int a = 45;
    cout << "local variable=" << a << "\n";
    cout << "Gobal variable=" << ::a;
    return 0;
}