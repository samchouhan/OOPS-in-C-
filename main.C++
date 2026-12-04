#include <iostream>
using namespace std;

// Creating a class
class Student
{
public:
    // Data members
    string name;
    int age;

    // Member function
    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main()
{
    // Creating an object
    Student s1;

    // Assigning values
    s1.name = "Sam";
    s1.age = 19;

    // Calling member function
    s1.display();

    return 0;
}