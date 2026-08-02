#include <iostream>
using namespace std;

class Employee
{
private:
    string name;
    float basicSalary, hra, da, totalSalary;

public:
    void getData()
    {
        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Enter Basic Salary: ";
        cin >> basicSalary;
    }

    void calculateSalary()
    {
        hra = basicSalary * 0.20;
        da = basicSalary * 0.10;
        totalSalary = basicSalary + hra + da;
    }

    void display()
    {
        cout << "\nEmployee Name : " << name << endl;
        cout << "Basic Salary : " << basicSalary << endl;
        cout << "HRA : " << hra << endl;
        cout << "DA : " << da << endl;
        cout << "Total Salary : " << totalSalary << endl;
    }
};

int main()
{
    Employee e;

    e.getData();
    e.calculateSalary();
    e.display();

    return 0;
}