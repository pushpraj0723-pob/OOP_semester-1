
#include <iostream>
#include <fstream>
using namespace std;

class Student
{
public:
    int rollNo;
string name;
    float marks;
    void getData()
    {
        cout << "Enter Roll Number: ";
     cin >> rollNo;

       cout << "Enter Name: ";
        cin >> name;
     cout << "Enter Marks: ";
        cin >> marks;
    }

    void display()
    {
       cout << "\nRoll Number: " << rollNo;
  cout << "\nName: " << name;
     cout << "\nMarks: " << marks << endl;
    }
};

int main()
{
    Student s;
    int choice;

    do
    {
        cout << "\n1. Add Student Record";
        cout << "\n2. Display Student Records";
        cout << "\n3. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 1)
        {            ofstream file("student.txt", ios::app);

            s.getData();
            file << s.rollNo << " "
                 << s.name << " "
                << s.marks << endl;
            file.close();
            cout << "\nRecord Saved Successfully!";
        }        else if (choice == 2)        {
           ifstream file("student.txt");
           while (file >> s.rollNo >> s.name >> s.marks)
            {
              s.display();         }
         file.close();
     }
    } while (choice != 3);
    return 0;
}
