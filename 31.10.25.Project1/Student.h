#pragma once
#include <iostream>
#include <string>
using namespace std;

class Student
{
    string name;
    string surname;
    int age;
    double Average;
    int year;

public:
    Student()
    {
        age = 0;
        Average = 0.0;
        year = 0;
    }

    Student(string n, string s, int a, double Av, int y)
    {
        SetName(n);
        SetSurname(s);
        SetAge(a);
        SetAverage(Av);
        SetYear(y);
    }

    void Print()
    {
        cout << "Name: " << name << "\t"
            << "Surname: " << surname << "\t"
            << "Age: " << age << "\t"
            << "Average: " << Average << "\t"
            << "Year: " << year << "\n\n";
    }

    void SetYear(int y)
    {
        if (y < 1 || y > 5)
            throw "Year must be between 1 and 5!";
        year = y;
    }

    void Input()
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter surname: ";
        cin >> surname;

        int a;
        cout << "Enter age (17-65): ";
        cin >> a;
        SetAge(a);

        double av;
        cout << "Enter average (>=0): ";
        cin >> av;
        SetAverage(av);

        int y;
        cout << "Enter year (1-5): ";
        cin >> y;
        SetYear(y);
    }

    string GetName() const { return name; }
    string GetSurname() const { return surname; }
    int GetAge() const { return age; }
    double GetAverage() const { return Average; }
    int GetYear() const { return year; }

    void SetName(string n)
    {
        if (n.empty())
            throw "Name cannot be empty!";
        name = n;
    }

    void SetSurname(string s)
    {
        if (s.empty())
            throw "Surname cannot be empty!";
        surname = s;
    }

    void SetAge(int a)
    {
        if (a < 17 || a > 65)
            throw "Age must be between 17 and 65!";
        age = a;
    }

    void SetAverage(double av)
    {
        if (av < 0)
            throw "Average cannot be negative!";
        Average = av;
    }
};