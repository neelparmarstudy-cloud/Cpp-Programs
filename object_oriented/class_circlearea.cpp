#include <iostream>
using namespace std;
class data
{
public:
    int radius;

    void getradius()
    {
        cout << "enter the radius of circle:";
        cin >> radius;
    }
    void display()
    {
        int area = 3.14 * radius * radius;
        cout << "Area of circle is:" << area;
    }
};

int main()
{
    data ob;
    ob.getradius();
    ob.display();
}