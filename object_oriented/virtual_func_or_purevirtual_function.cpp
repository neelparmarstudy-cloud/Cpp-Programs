#include<iostream>
using namespace std;
class A {
public:
    virtual void display()=0;
};
class B:public A {
public:
    void display() {
        cout << "Welcome" << endl;
    }
};
int main()
{   B ob;
    ob.display();
    return 0;
}