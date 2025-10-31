#include <iostream>
#include "Student.h"
using namespace std;

int main()
{
    try
    {
        Student obj("Ivan", "Petrov", 19, 11.7, 2);
        obj.Print();

        obj.SetYear(7);
    }
    catch (const char* msg)
    {
        cout << "Error: " << msg << endl;
    }

    try
    {
        cout << "--- Enter new student ---\n";
        Student s;
        s.Input();
        s.Print();
    }
    catch (const char* msg)
    {
        cout << "Input error: " << msg << endl;
    }

    return 0;
}