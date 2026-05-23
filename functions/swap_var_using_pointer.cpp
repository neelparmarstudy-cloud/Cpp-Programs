#include <iostream>
using namespace std;

void swap(int *a, int *b)
{
    int c = *a;
    *a = *b;
    *b = c;
}

int main()
{
    int a, b;
    cout << "Enter a:" << endl;
    cin >> a;
    cout << "Enter b:" << endl;
    cin >> b;
    cout << "Before swap a: " << a << endl;
    cout << "Before swap b: " << b << endl;

    swap(&a, &b);
    cout << "After swap a:" << a << endl;
    cout << "After swap b:" << b << endl;

    return 0;
}