#include <iostream>
#include<string>
using namespace std;
class student
{
    string name;
    int rollNu;
    string grade;
    public:
        student()
        {
            name = "";
            cin >> name;
            rollNu = 0;
            cin >> rollNu;
            grade = "";
            cin >> grade;
            cout << name<<" "  <<rollNu<<" "<<grade<<""<< endl;
        }
        void hello()
        {
            cout << "Hello oop"<<endl;
        }

};
void sayHello()
{
    cout << "hello 📞 opp"<<endl;
}

int main()
{
    student s;
    s.hello();
    sayHello();
    return 0;
}
