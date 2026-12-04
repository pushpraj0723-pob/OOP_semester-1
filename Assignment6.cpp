#include <iostream>
using namespace std;

class Employee
{
    public:
    Employee()
   {
        cout << "Employee record created." << endl;  }
~Employee()
    {
        cout << "Employee record destroyed." << endl;
    }
};

int main()
{
    cout << "Processing recruitment data..." << endl;   {
        Employee e1;
        cout << "Employee data is being processed." << endl;
  }

    cout << "Processing completed." << endl;
  return 0;
}