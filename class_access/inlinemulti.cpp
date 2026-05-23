#include <iostream>
using namespace std;
inline int multi(int a,int b){
    return(a*b);
}
int main()
{
    int n1, n2;
    cout << "enter n1&n2:";
    cin >> n1 >> n2;
    int ans=multi(n1,n2);
    cout<<"n1*n2="<<ans;
}