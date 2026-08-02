#include <iostream>
using namespace std;

class Student
{
public:
    Student()
    {
        cout << "Default Constructor Called" << endl;
    }

    Student(string name)
    {
        cout << "Student Name: " << name << endl;
    }

    Student(string name, int age)
    {
        cout << "Student Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main()
{
    Student s1;
    Student s2("Harish");
    Student s3("Harish", 20);

    return 0;
}