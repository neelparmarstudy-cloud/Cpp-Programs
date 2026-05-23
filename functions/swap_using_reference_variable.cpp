#include<iostream>
using namespace std;
void swap(int &a,int &b);
int main()
{   int a,b;
    cout << "enter a b:" << endl;
    cin >> a>>b;
    cout << "before swap "<<endl<<"a="<<a<<endl<<"b="<<b << endl;
    swap(a,b);
    cout << "after swap "<<endl<<"a="<<a<<endl<<"b="<<b << endl;

    return 0;
}
void swap(int &a,int &b) {
    int c=a;
    a=b;
    b=c;
}