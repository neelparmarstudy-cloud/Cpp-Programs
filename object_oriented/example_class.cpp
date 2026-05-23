#include <iostream>
using namespace std;

// class
class demo {
private:
    int a, b;

public:
    void in() {
        cout << "Enter the values: ";
        cin >> a >> b;
    }

    void on() {
        cout << a << " " << b <<endl;
    }
} ob[3];

int main() {
    for(int i=1;i<=3;i++){
    ob[i].in();
    ob[i].on();
    }
    return 0;
}