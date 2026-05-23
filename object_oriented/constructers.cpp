#include<iostream>
using namespace std;
class A {
private:
    int a,b;
public:
    A() {// Default argument
        cout << "enter the value of a & b both:";
        cin>>a>>b;
        cout << "sum of a & b  is :"<<a+b << endl;
    }
    A (int n) {//parameterized constructer
        n*n;
        {
            cout << "Square of "<<n<<" is: "<<n*n << endl;
        }
    }
    
};
int main() {
    int n;
    A ob;
    cout << "enter any value to obtain it's square :";
    cin >> n;
    A c(n);

}