#include<iostream>

using namespace std;

int main()
{
    //area of square
    {
        int a;
        cout << "enter base:" << endl;
        cin >> a;
        cout << "area of square:"<<a*a << endl;
    }
    //area of rectangle
    {   int a,b;
        cout << "enter length and breadth of rectangle:" << endl;
        cin >> a >> b ;
        cout << "area of rectangle:"<< a*b << endl;
    }
    //area of triangle 
    {   int a,b;
        cout << "enter height and breadth of rectangle:" << endl;
        cin >> a >> b ;
        cout << "area of triangle:"<< (0.5*a*b) << endl;
    }
        //area of cirle 
    {   int a;
        cout << "enter radius of circle :" << endl;
        cin >> a ;
        cout << "area of cirle:"<< (3.14*a*a) << endl;
    }
    
    return 0;
}