#include <iostream>
using namespace std;
void fun() {
    int n1=20,n2=10;
    int sum=n1+n2;
    cout <<"sum="<<sum << endl;
}
void fun(int a,int b) {
    int sub=a-b;
    cout << "sub="<<sub << endl;
}
inline int add(int a,int b) {
    return(a+b);
}
int main() {
    {   fun();
        fun(100,50);
    }
    {    
        int c=36,h=14;
        cout << "inline="<<add(c,h) << endl;
    }
}