#include<iostream>
using namespace std;
int sub(int a,int b=50) {// b is default argument passed
    int c=a-b;
    return c;
}
int main()
{
    cout << "sub="<<sub(100) << endl;//100-50=50
    cout << "sub="<<sub(100,90) << endl;//100-90=10
    return 0;
}