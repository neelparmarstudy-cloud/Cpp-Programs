#include<iostream>
using namespace std;
void swap(int a,int b,int *q,int *r);
int main()
{   int a=66,b=2;
    int q,r;
    swap(a,b,&q,&r);
    cout << "q="<<q<<endl<<"r="<<r << endl;
    return 0;
}
void swap (int a,int b,int *q,int *r) {
    *q=a/b;
    *r=a%b;
}