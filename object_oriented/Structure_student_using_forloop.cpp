#include <iostream>
#include <string>
using namespace std;
struct student {
    char name [50];
    int rolln;
    int age ;
    float percentage;
} s[3];
int main() {
    for(int i=0; i<3; i++) {
        cout << "enter name of student:";
        cin >> s[i].name;
        cout << "enter roll number of student:";
        cin >> s[i].rolln;
        cout << "enter age of student:";
        cin >> s[i].age;
        cout << "enter percentage of student:";
        cin >> s[i].percentage;
        cout << endl;
    }

    cout << "___student details___" << endl;
    for(int i=0; i<3; i++) {
        cout << "name:\t\t" <<s[i].name<< endl;
        cout << "roll no.:\t" <<s[i].rolln<< endl;
        cout << "age:\t\t" <<s[i].age<< endl;
        cout << "percentage:\t" <<s[i].percentage<< endl;
        cout <<  endl;
        cout <<  endl;
        
    }
    return 0;
}