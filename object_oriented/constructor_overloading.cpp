#include<iostream>
using namespace std;
class rect {
private:
    int l,b,area;
public:
    rect() {
        area=5;
    }
    rect(int x, int y) {
        area=x*y;
    }
    void output() {
        cout << "area :"<<area << endl;
    }
};
int main() {
    rect r;
    rect r2(6,7);
    r.output();
    r2.output();
    return 0;
}