
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string data;
    int ch;

    do
    {
        cout << "\n1. Create File";
        cout << "\n2. Read File";
        cout << "\n3. Update File";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> ch;

        if (ch == 1)
        {
            ofstream file("document.txt", ios::out);

            cout << "Enter document data: ";
            cin.ignore();
            getline(cin, data);

            file << data;
            file.close();

            cout << "\nFile Created Successfully!";
        }
        else if (ch == 2)
        {
            ifstream file("document.txt");

            cout << "\nDocument Content:\n";

            while (getline(file, data))
            {
                cout << data << endl;
            }

            file.close();
        }
        else if (ch == 3)
        {
            ofstream file("document.txt", ios::app);

            cout << "Enter new data: ";
            cin.ignore();
            getline(cin, data);

            file << data << endl;
            file.close();

            cout << "\nFile Updated Successfully!";
        }

    } while (ch != 4);

    return 0;
}
