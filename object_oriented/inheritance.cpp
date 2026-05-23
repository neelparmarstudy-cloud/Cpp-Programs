#include<iostream>
using namespace std;
{   class A {
    public:
        int n;
    };
    class B:public A {
    public:
        void inputn() {
            cout << "enter any value to get it's square:" ;
            cin >> n;
        }
    };
    class C:public B {
    public:
        void output() {
            cout << "square of "<<n<<" is:" <<n*n<< endl;
        }
    };
    int main() {
        C c;
        c.inputn();
        c.output();
    }
}
{   class A {
    public:
        void shape() {
            cout << "shape is displayed" << endl;
        }
    };
    class B: public A {
    public:
        void rect() {
            cout << "rectangle is dispalyed" << endl;
        }
    };
    int main() {
        B ob;
        ob.shape();
        ob.rect();
    }
}
class A {

public:
    int a;
    void inputa() {
        cout << "enter a:" << endl;
        cin >> a;
    }
};
class B {

public:
    int b;
    void inputb() {
        cout << "enter b:" << endl;
        cin >> b;
    }
};
class C: public A, public B {
public:
    void output() {
        cout << "Product"<<a*b << endl;
    }
};
int main() {
    C ob;
    ob.inputa();
    ob.inputb();
    ob.output();
}
