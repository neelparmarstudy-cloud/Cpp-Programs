#include <iostream>
using namespace std;

int main()
{
    int a, i, f = 1;
back:
    cout << "enter any positive num:";
    cin >> a;
    if (a <= 0)
    {
        goto back;
    }
    for (i = 2; i <= a - 1; i++)
    {
        if (a % i == 0)
        {
            cout << a << " is not a prime no.";
            f = 0;
            break;
        }
    }
    if (f == 1)
    {
        cout << a << "is a prime number";
    }
    return 0;
}