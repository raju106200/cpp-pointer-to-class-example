#include <iostream>
using namespace std;

class Student
{
public:
    int rollNo;
    string name;

    void display()
    {
        cout << "Roll No = " << rollNo << endl;
        cout << "Name = " << name << endl;
    }
};

int main()
{
    Student s;

    s.rollNo = 101;
    s.name = "Rahul";

    Student *ptr;

    ptr = &s;

    ptr->display();

    return 0;
}
