#include<iostream>

using namespace std;
int main()
{   int a;
    cout << "enter any number:";
    cin >> a;
    if(a>0) {
        cout << "positive";
    } else if(a<0) {
        cout << "Negetive";
    }
    else {
        cout << "zero" << endl;
    }
    return 0;
}