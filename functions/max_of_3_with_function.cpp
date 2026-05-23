#include <iostream>
using namespace std;
int max(int a, int b, int c) {
    if(a>b && a>c) {
        return a;
    } else if(b>a && b>c) {
        return b;
    } else {
        return c;
    }
}
int max(int a, int b) {
    if (a>b)
    {
        return a;
    }
    else {
        return b;
    }
}
int main() {
    int a,b,c;
    cout <<"Max number is: " <<max(10,20,30) <<endl;
    cout <<"Max number is: " <<max(1,2,3);
    return 0;
}