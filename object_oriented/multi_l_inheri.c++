#include <iostream>
using namespace std;
class A
{
protected:
    int a, b;

public:
};
class B : public A
{
public:
    void input()
    {
        cout << "enter the value of a:";
        cin >> a;

        cout << "enter the value of b:";
        cin >> b;
    }
};
class C : public B
{
protected:
    int sum=a+b;

public:
    void output()
    {
        cout << "Addition of a & b:" <<sum;
    }
};
int main()
{
    C ob;
    ob.input();
    ob.output();
    return 0;
}