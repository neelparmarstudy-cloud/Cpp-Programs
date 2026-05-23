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
int main() {
    fun();
    fun(100,50);
    return 0;
}