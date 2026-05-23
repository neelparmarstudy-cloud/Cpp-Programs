#include<iostream>
using namespace std;

class A {
public:
    A()
    {
        cout << "in class A" << endl;
    }
};
class B:public A
{
public:
    B()
    {
        cout << "in class B" << endl;
    }
};
class C:public B
{
public:
    C() {
        cout << "in class C" << endl;
    }
};
int main() {
    C c;
}