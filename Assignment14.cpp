
#include <iostream>
#include <fstream>
using namespace std;

class Employee
{
public:
    int id;
    string name;
    float salary;

    void input()
    {
        cout << "Enter Employee ID: ";
        cin >> id;

        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void show()
    {
        cout << "\nEmployee ID: " << id;
        cout << "\nEmployee Name: " << name;
        cout << "\nSalary: " << salary << endl;
    }
};

int main()
{
    Employee e;
    int ch;

    do
    {
        cout << "\n1. Add Employee";
        cout << "\n2. Show Employee Details";
        cout << "\n3. Exit";
        cout << "\nEnter Choice: ";
        cin >> ch;

        if (ch == 1)
        {
            ofstream fout("employee.txt", ios::app);

            e.input();

            fout << e.id << " " << e.name << " " << e.salary << endl;

            fout.close();

            cout << "\nEmployee Details Saved!";
        }
        else if (ch == 2)
        {
            ifstream fin("employee.txt");

            while (fin >> e.id >> e.name >> e.salary)
            {
                e.show();
            }

            fin.close();
        }

    } while (ch != 3);

    return 0;
}
