#include <iostream>
#include <string>
using namespace std;

class Person
{
    public:
    string name;
    int age;

    void getPersonDetails()
    {
        cout << "Enter name: ";
        getline(cin, name);

        cout << "Enter age: ";
        cin >> age;
    }

    void displayPersonDetails()
    {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
    }
};

class Employee : public Person
{
    public:
    int empId;
    float salary;

    void getEmployeeDetails()
    {
        cout << "Enter employee ID: ";
        cin >> empId;

        cout << "Enter salary: ";
        cin >> salary;
    }

    void displayEmployeeDetails()
    {
        displayPersonDetails();

        cout << "\nEmployee ID: " << empId;
        cout << "\nSalary: " << salary;
    }
};

class Manager : public Employee
{
    public:
    string department;

    void getManagerDetails()
    {
        cout << "Enter department: ";
        cin.ignore();
        getline(cin, department);
    }

    void displayManagerDetails()
    {
        displayEmployeeDetails();

        cout << "\nDepartment: " << department << endl;
    }
};

int main()
{
    Manager m1;

    cout << "Enter Manager Details\n";

    m1.getPersonDetails();
    m1.getEmployeeDetails();
    m1.getManagerDetails();

    cout << "\n--- Manager Information ---\n";

    m1.displayManagerDetails();

    return 0;
}