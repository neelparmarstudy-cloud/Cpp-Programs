#include <iostream>
using namespace std;
struct book
{
    int pgno;
    char name[50];
    char Public[50];
    float Price;
} b[3];

int main()
{
    cout << "enter the details of the book:\n";
    for (int i = 1; i <= 3; i++)
    {
        cout << "enter the Name of book " << i << ":";
        cin >> b[i].name;
        cout << "enter the no.of pages  in book " << i << ":";
        cin >> b[i].pgno;
        cout << "enter the Price of book " << i << ":";
        cin >> b[i].Price;
        cout << "enter the Name of Publication of book " << i << ":";
        cin >> b[i].Public;
        cout << "\n";
    }
    cout << "details of the books:\n ";
    for (int i = 1; i <= 3; i++)
    {
        cout << " Name of book " << i << ":" << b[i].name<<endl;
        cout << "no.of pages  in book " << i << ":" << b[i].pgno<<endl;
        cout << " Price of book " << i << ":" << b[i].Price<<endl;
        cout << "Name of Publication of book " << i << ":" << b[i].Public<<endl;
        cout << "\n";
    }
    return 0;
}