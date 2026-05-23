#include <iostream>
#include <string>
using namespace std;
class my_class
{
public:
    void function();
};
void my_class ::function()
{
    cout << "Inside my function:" << endl;
}
int main()
{
    my_class ob;
    ob.function();
    return 0;
}