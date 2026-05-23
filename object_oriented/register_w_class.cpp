#include <iostream>
#include <string>
using namespace std;
class wclass
{
private:
    string name;
    int sem;
    int enroll;
    string dept;
    int age;
    string email;

public:
    /*for taking inputs*/
    void student(int i)
    {
        cout << "enter name of the student " << i + 1 << ":"<<endl;
        cin >> name;

        cout << "enter semister of student " << i + 1 << ":"<<endl;
        cin >> sem;

        cout << "enter enrollment no. of student " << i + 1 << ":"<<endl;
        cin >> enroll;

        cout << "enter department of student " << i + 1 << ":"<<endl;
        cin >> dept;

        cout << "enter age of student " << i + 1 << ":"<<endl;
        cin >> age;

        cout << "enter email of student " << i + 1 << ":"<<endl;
        cin >> email;
        cout << endl
             << endl;
    }
    void teacher(int i)
    {
        cout << "enter name of teacher" << i + 1 << ":";
        cin >> name;
        cout << "enter department of teacher" << i + 1 << ":";
        cin >> dept;
        cout << "enter age of teacher" << i + 1 << ":";
        cin >> age;
        cout << "enter email of teacher" << i + 1 << ":";
        cin >> email;
    }
    void staff(int i)
    {
        cout << "enter name of staff" << i + 1 << ":";
        cin >> name;

        cout << "enter department of staff" << i + 1 << ":";
        cin >> dept;

        cout << "enter age of staff" << i + 1 << ":";
        cin >> age;
    }
    /*for output*/
    void ostudent(int i)
    {
        cout << "name of student" << i + 1 << ":" << name;
        cout << "semister of student" << i + 1 << ":" << sem;
        cout << "enrollment no. of student" << i + 1 << ":" << enroll;
        cout << "department of student" << i + 1 << ":" << dept;
        cout << "age of student" << i + 1 << ":" << age;
        cout << "enter email of student" << i + 1 << ":" << email;
    }
    void oteacher(int i)
    {
        cout << "name of teacher" << i + 1 << ":" << name;
        cout << "department of teacher" << i + 1 << ":" << dept;
        cout << "age of teacher" << i + 1 << ":" << age;
        cout << "enter email of teacher" << i + 1 << ":" << email;
    }
    void ostaff(int i)
    {
        cout << "name of Staff" << i + 1 << ":" << name;
        cout << "department of Staff" << i + 1 << ":" << dept;
        cout << "age of Staff" << i + 1 << ":" << age;
    }
};
int main()
{
    wclass s[2];
    wclass t[2];
    wclass S[2];

    for (int i = 0; i < 2; i++)
    {
        s[i].student(i);
    }
    for (int i = 0; i < 2; i++)
    {
        t[i].teacher(i);
    }
    for (int i = 0; i < 2; i++)
    {
        S[i].staff(i);
    }
    int ch;
    cout << "1.Student" << endl;
    cout << "2.Teacher" << endl;
    cout << "3.Staff" << endl
         << endl;
    cout << "enter an input to get information from(1,2,3):";
    cin >> ch;
line:
    switch (ch)
    {
    case 1:
        cout << "___Student Details___" << endl;
        for (int i = 0; i < 2; i++)
        {
            s[i].ostudent(i);
        }
        break;
    case 2:
        cout << "___Teacher Details___" << endl;
        for (int i = 0; i < 2; i++)
        {
            t[i].oteacher(i);
        }
        goto line;
        break;
    case 3:
        cout << "___Staff Details___" << endl;
        for (int i = 0; i < 2; i++)
        {
            S[i].ostaff(i);
        }
        goto line;
        break;

    default:
        cout << "enter a valid statement.";
        goto line;
        break;
    }
    return 0;
}