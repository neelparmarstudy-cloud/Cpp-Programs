#include <iostream>
using namespace std;

/*Program to form a pattern*/
int main()
{
    int i, j, count = 1;
    for (i = 1; i <= 4; i++)
    {
        for (int k = 5; k >= i; k--)
        {
            cout << " ";
        }
        for (j = 1; j <= i; j++)
        {
            cout << " " << count;
            count++;
        }
        cout << endl;
    }
    return 0;
}