#include <iostream>
#include <string>
using namespace std;
/*a system to store information of all students and teachers of the college in a form of structure*/
struct student
{
    string name;
    int sem;
    int enroll;
    string dept;
    int age;
    string email;
} s[5];
struct teacher
{
    string name;
    string dept;
    int age;
    string email;
} t[5];
struct staff
{
    string name;
    int dept;
    int age;
} S[2];

int main()
{
    cout << "enter the details of student:" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "enter name of student" << i + 1 << ":";
        cin >> s[i].name;

        cout << "enter semister of student" << i + 1 << ":";
        cin >> s[i].sem;

        cout << "enter enrollment no. of student" << i + 1 << ":";
        cin >> s[i].enroll;

        cout << "enter department of student" << i + 1 << ":";
        cin >> s[i].dept;

        cout << "enter age of student" << i + 1 << ":";
        cin >> s[i].age;

        cout << "enter email of student" << i + 1 << ":";
        cin >> s[i].email;
    }
    for (int i = 0; i < 5; i++)
    {
        cout << "enter name of teacher" << i + 1 << ":";
        cin >> t[i].name;
        cout << "enter department of teacher" << i + 1 << ":";
        cin >> t[i].dept;
        cout << "enter age of teacher" << i + 1 << ":";
        cin >> t[i].age;
        cout << "enter email of teacher" << i + 1 << ":";
        cin >> t[i].email;
    }
    for (int i = 0; i < 2; i++)
    {
        cout << "enter name of staff" << i + 1 << ":";
        cin >> S[i].name;

        cout << "enter department of staff" << i + 1 << ":";
        cin >> S[i].dept;

        cout << "enter age of staff" << i + 1 << ":";
        cin >> S[i].age;
    }
    int ch;
    cout << "Information of college:" << endl;
    cout << "1.Student" << endl;
    cout << "2.Teacher" << endl;
    cout << "3.Staff" << endl;
choice:
    cout << "enter Your choice to get the information:";
    cin >> ch;
    switch (ch)
    {
    case 1:
        cout << "___Student Details___" << endl;
        for (int i = 0; i < 5; i++)
        {
            cout << "name of student" << i + 1 << ":" << s[i].name;
            cout << "semister of student" << i + 1 << ":" << s[i].sem;
            cout << "enrollment no. of student" << i + 1 << ":" << s[i].enroll;
            cout << "department of student" << i + 1 << ":" << s[i].dept;
            cout << "age of student" << i + 1 << ":" << s[i].age;
            cout << "enter email of student" << i + 1 << ":" << s[i].email;
        }
        goto choice;
        break;
    case 2:
        cout << "___Teacher Details___" << endl;
        for (int i = 0; i < 5; i++)
        {
            cout << "name of teacher" << i + 1 << ":" << t[i].name;
            cout << "department of teacher" << i + 1 << ":" << t[i].dept;
            cout << "age of teacher" << i + 1 << ":" << t[i].age;
            cout << "enter email of teacher" << i + 1 << ":" << t[i].email;
        }
        goto choice;
        break;
    case 3:
        cout << "___Student Details___" << endl;
        for (int i = 0; i < 5; i++)
        {
            cout << "name of Staff" << i + 1 << ":" << S[i].name;
            cout << "department of Staff" << i + 1 << ":" << S[i].dept;
            cout << "age of Staff" << i + 1 << ":" << S[i].age;
        }
        goto choice;
        break;

    default:
        cout << "enter a valid statement.";
        goto choice;
        break;
    }
}