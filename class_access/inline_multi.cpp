    #include<iostream>
using namespace std;

inline int multi (int a,int b)
{
    return (a*b);
}

int main()
{int a,b;
    cout << "enter a&b:";
    cin >> a>>b;
    int  c=multi(a,b);
     cout << "multi=" <<c<< endl;
    return 0;
}