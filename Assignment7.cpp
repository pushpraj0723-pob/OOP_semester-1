#include <iostream>
#include <string>
using namespace std;

class Person
{
    public:
    string name;
    int age;
    string contact;

    void getPersonDetails()
    {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
  cin.ignore();
        cout << "Enter contact: ";
        getline(cin, contact);
    }

    void displayPersonDetails()
    {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nContact: " << contact;
    }
};

class Student : public Person
{
    public:
    int rollNo;
    string branch;

    void getStudentDetails()
    {
        cout << "Enter roll number: ";
        cin >> rollNo;
        cin.ignore();
        cout << "Enter branch: ";
        getline(cin, branch);
    }

    void displayStudentDetails()
    {
        displayPersonDetails();
  cout << "\nRoll Number: " << rollNo;
        cout << "\nBranch: " << branch << endl;
    }
};

int main()
{
    Student s1;

cout << "Enter Student Details\n";

    s1.getPersonDetails();
    s1.getStudentDetails();
    cout << "\n--- Student Information ---\n";
    s1.displayStudentDetails();
    return 0;
}