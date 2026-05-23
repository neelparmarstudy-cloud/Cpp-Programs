#include <iostream>
using namespace std;
/*All arithmetic opertions*/
int main()
{
    { // additon
        int a, b;
        cout << "enter a &b for its Addition:";
        cin >> a>>b;
        cout << "Addition=" << a + b <<endl;
    }
    { // substraction
        int a, b;
        cout << "enter a & b for its sub:";
        cin >> a >> b;
        cout << "substration = " << a - b <<endl;
    }
    { // multipication
        int a, b;
        cout << "enter a & b for multi:";
        cin >> a >> b;
        cout << "Multipication =" << a * b<<endl;
    }
    { // divisiobn
        int a, b;
        cout << "enter a & b for its division:";
        cin >> a >> b;
        cout << "Division =" << a / b <<endl;
    }
    { // Modual
        int a, b;
        cout << "enter a & b for its Mode:";
        cin >> a >> b;
        cout << "Mode =" << a % b <<endl;
    }
    return 0;
}