#include <iostream>
using namespace std;
bool isprime(int a)
{
    if (a <= 1)
    {
        return false;
    }
    for (int i = 2; i * i <= a; ++i)
    {
        if (a % i == 0)
        {
            return false;
        }
    }
    return true;
}
int main()
{
    int a;
back:
    cout << "enter any positive num:";
    cin >> a;
    if (a < 0)
    {
        cout << "do it again and input positive number only:" << endl;
        goto back;
    }
    if (isprime(a))
    {
        cout << a << " is prime number";
    }
    else
    {
        cout << a << " is not prime";
    }
    return 0;
}