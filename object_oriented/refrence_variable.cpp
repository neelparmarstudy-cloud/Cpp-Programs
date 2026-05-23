#include<iostream>
using namespace std;
int main()
{
int a=34;
int &b=a;
cout << "a="<<a<<endl<<"b=" <<b<< endl;
b=64;
cout << "a="<<a<<endl<<"b=" <<b<< endl;
    return 0;
}