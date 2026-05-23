#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cout << "enter a & b:";
    cin >> a >> b;
    char oper;
    back:
    cout << "enter any operater from (+,-,*,/,%):";
    cin >> oper;
    switch (oper)
    {

    case '+':
        cout << "Sum=" << a + b;
        break;
    case '-':
        cout << "Sub=" << a - b;
        break;
    case '*':
        cout << "Multi=" << a * b;
        break;
    case '/':
        cout << "Div=" << a / b;
        break;
    case '%':
        cout << "Mode="<<a % b << endl;

    default:
        cout << "Invalid operater used \n";
       goto back;
        break;
        
    }
    return 0;
}