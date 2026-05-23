#include<iostream>

using namespace std;
int a=64;
int main()
{ int a=4;
cout << "local a=" <<a<<endl;
cout << "Global a=" <<::a;
    return 0;
}