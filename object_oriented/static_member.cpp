#include<iostream>
using namespace std;
class demo {
private:
    int x,y;
    static int z;
public:
    void getdata(int a,int b) {
        x=a;
        y=b;
        z=z+1;
    }
    void putdata() {
        cout << "x="<<x<< endl;
        cout << "y="<<y<< endl;
        cout << "z="<<z<< endl;
    }
};
int demo::z=7;
int main()
{   demo ob;
    ob.getdata(12,2);
    ob.putdata();
    return 0;
}