#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    float num[10];

    for (int i = 0; i < 10; i++)
    {
        cout << "enter number " << i + 1 << ": ";
        cin >> num[i];
    }
    float sum = 0;
    for (int i = 0; i < 10; i++)
    {
        sum += num[i];
    }
    float avg = sum / 10;

    cout << "sum=" << sum <<endl;
    cout << "avg =" << avg <<endl;
    sort(num, num + 10);
    cout << "sorted arr in ascending order:"<<endl;
    for (int i = 0; i < 10; i++)
    {
        cout << num[i] << " " <<endl;
    }

    return 0;
}