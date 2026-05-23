#include <iostream>
using namespace std;
class convert
{
public:
    float cm, m, inches, km, feet;
};
int main()
{ convert c;
    cout<<"enter the distance in cm:";
    cin>>c . cm;
    c.m=c.cm/100;
    c.km=c.cm/100000;
    c.feet=c.cm/30.48;
    c.inches=c.cm*0.393701;
    cout<<"valus in metre:"<<c.m<<endl;
    cout<<"valus in kilometer:"<<c.km<<endl;
    cout<<"valus in inches:"<<c.inches<<endl;
    cout<<"valus in feet:"<<c.feet<<endl;
    return 0;
}