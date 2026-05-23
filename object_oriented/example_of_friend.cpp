#include <iostream>
using namespace std;
class A
{
private :
    int a,b;
public:
    void input ()
    {
        cout << "enter a & b:" << endl;
        cin >> a>>b;
    }
    friend void add(A ob);// declaration of friend function
};
void add(A ob) // friend function definition
{
    int c;
    c= ob.a + ob.b;
    cout << "addition:" <<c<< endl;
}
int main() {
    A call; // object declaration
    call. input();// taking input of a and b
    add(call);// addition of a+b
    return 0;
}