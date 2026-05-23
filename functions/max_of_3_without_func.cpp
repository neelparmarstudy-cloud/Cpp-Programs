#include<iostream>

using namespace std;

int main()
{   int a,b,c;
    cout << "enter a:" << endl;
    cin >> a;

    cout << "enter b:" << endl;
    cin >> b;

    cout << "enter c:" << endl;
    cin >> c;

    if(a>b && a>c){
     cout << "a is greater than b&c" << endl;
}
    else if (b>a && b>c){
    cout << "b is greater than a&c" << endl;

    }else{
        cout << "c is greater than a&b" << endl;
}
    return 0;
}