#include<iostream>
using namespace std;
inline int multi(int a,int b) {
    int c=a*b;
    return c;
}
int main()
{
int a=4,b=26;
cout << "multi="<<multi(a,b) << endl;
    return 0;
}