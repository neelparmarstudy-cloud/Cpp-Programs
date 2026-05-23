#include <iostream>
#include <string>
using namespace std;
struct college_info
{
    string clg_name = "C.U.SHAH POLYTECNIC";
    int clg_code = 609;
    string clg_dept = "Computer Engg.";
    int intake = 157;
} ob;
class Empl0yee
{
public:
    int emp_num=123456789;
    string emp_name="Parmar Neel";
    int basic_salary=35000;
    int DA=3000;
    int IT=5000;
    float net_sa=basic_salary-DA-IT;
}c1;
int main()
{

    {
        cout << "College name:" << ob.clg_name << endl;
        cout << "College code:" << ob.clg_code << endl;
        cout << "Department:" << ob.clg_dept << endl;
        cout << "Intake:" << ob.intake << endl;
        cout<<endl<<endl;
    }
    {
        cout << "Employee Number:" << c1.emp_num << endl;
        cout << "Employee Name:" << c1.emp_name << endl;
        cout << "basic Salary:" << c1.basic_salary << endl;
        cout << "DA Cut:" << c1.DA << endl;
        cout << "IT Cut:" << c1.IT << endl;
        cout << "net salary:" << c1.net_sa << endl;

    }
    return 0;
}