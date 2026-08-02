#include <iostream>
using namespace std;

class Shape
{
public:
    void display()
    {
        cout << "This is a Shape." << endl;
    }
};

class Rectangle : public Shape
{
public:
    void area(int length, int breadth)
    {
        cout << "Area of Rectangle = " << length * breadth << endl;
    }
};

class Circle : public Shape
{
public:
    void area(float radius)
    {
        cout << "Area of Circle = " << 3.14 * radius * radius << endl;
    }
};

int main()
{
    Rectangle r;
    Circle c;

    r.display();
    r.area(10, 5);

    c.display();
    c.area(7);

    return 0;
}