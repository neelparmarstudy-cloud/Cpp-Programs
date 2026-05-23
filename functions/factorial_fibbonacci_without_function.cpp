#include<iostream>
using namespace std;

int main()
{
    int num;
    cout << "enter any number to get it's factorial:";
    cin >> num;
    long fact=1;
    for (int i=1; i<=num; i++) {

        fact=fact *i;

    }
    cout << "factorial of " <<num<<"is :"<<fact<< endl;
    {
        int t1=1,t2=1,t3=0,n;
        cout << t3<< endl;
        
        cout << "enter n for fibbonacci:";
        cin >> n;
        cout << "Fibbonacci series:" << endl;
        for (int i=1;i<=n;i++){
        cout << t3 << endl;
        t1=t2;
        t2=t3;
        t3=t1+t2;
        }
    }
    return 0;
}