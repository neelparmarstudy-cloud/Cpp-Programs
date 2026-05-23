#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    float n[10];
    float sum = 0;
    for (int i = 0; i < 10; i++)
    {
        cout << "enter num " << i + 1 << " :";
        cin >> n[i];
        sum += n[i];
    }
    cout << "sum=" << sum << endl;
    float avg = sum / 10;
    cout << "Average=" << avg << endl;
    sort(n, n + 10);
    for (int i = 0; i < 10; i++)
    {
        cout << n[i] << " " << endl;
    }
    return 0;
}