#include <iostream>
using namespace std;

template <class T>
T findLarger(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    int marks1 = 85, marks2 = 90;
    float price1 = 45.5, price2 = 60.5;
    double sensor1 = 23.45, sensor2 = 19.75;

    cout << "Larger Marks: "
         << findLarger(marks1, marks2) << endl;

    cout << "Larger Price: "
         << findLarger(price1, price2) << endl;

    cout << "Larger Sensor Reading: "
         << findLarger(sensor1, sensor2) << endl;

    return 0;
}