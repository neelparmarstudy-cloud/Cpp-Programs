#include<iostream>
using namespace std;
int fact(int n) ;
int fibo(int n);

int main()
{
    int num;
    cout << "enter any number to get it's factorial:";
    cin >> num;
    int ans=fact(num);
    cout << "factorial:"<< ans<< endl;
    {
        int n;
        cout << "enter n for fibbonacci:";
        cin >> n;


        cout << "fibbonacci series:" << endl<<0<<endl;
        for(int i=1; i<=n; i++) {
            cout << fibo(i) << endl;
        }
    }
    return 0;
}
int fact(int n) {
    if(n<=1) {
        return 1;
    }
    int factnm1=fact(n-1);
    int factn=factnm1 * n;
    return (factn);
}
int fibo(int n) {
    if (n==0|| n==1) {
        if(n==0) {
            return 0;
        }
        else {
            return 1;
        }
    }
    int fibonm1=fibo(n-1);
    int fibonm2=fibo(n-2);
    int fibon=fibonm1+fibonm2;
    return fibon;
}