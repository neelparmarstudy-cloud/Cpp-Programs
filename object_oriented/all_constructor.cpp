#include<iostream>
using namespace std;
class rect {
private:
    int l,b;
    public:
    rect() {//default constructor 
        l=b=1;
    }
    rect(int x, int y) {//parameterized constructor
        l=x;
        b=y;
    }
    rect(rect &r) {//copy constructor
        l=r.l;
        b=r.b;
    }
    void output() {//printing area of rectangle
        int a=l*b;
        cout << "area is :" <<a<< endl;
    }
};
int main() {
    rect r;
    rect r2(5,2);
    rect r3(r);
    rect r4(r2);
    r.output();
    r2.output();
    r3.output();
    r4.output();
}