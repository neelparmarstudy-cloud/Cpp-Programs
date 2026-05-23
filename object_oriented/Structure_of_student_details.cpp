#include <iostream>
#include <string>
using namespace std;
struct student{
    char name [50];
    int rolln;
    int age ;
    float percentage;
}s1;
int main(){
    cout << "enter name of student:";
    cin >> s1.name;
    cout << "enter roll number of student:";
    cin >> s1.rolln;
    cout << "enter age of student:";
    cin >> s1.age;
    cout << "enter percentage of student:";
    cin >> s1.percentage;
    cout << endl;
    
    cout << "___student details___" << endl;
    cout << "name:\t\t" <<s1.name<< endl;
    cout << "roll no.:\t" <<s1.rolln<< endl;
    cout << "age:\t\t" <<s1.age<< endl;
    cout << "percentage:\t" <<s1.percentage<< endl;
    
    return 0;
}