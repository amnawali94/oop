#include <iostream>
using namespace std;
class human
{
    protected:
    string name;
    int age,weight,height;
};
class student:public human
{ public:
    int age;
    public:
    student()
    {

        name = "Amna";
        weight = 34;
        age = 19;

        cout << name << " " << weight <<" "<< age<<endl;
    }
};
int main()
{
    student s;
    return 0;
}
