#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;


struct Employee {
    int ID;
    string FirstName;
    string LastName;
    float HoursWorked;
    float HourlyRate;
};

int main() {
    int numEmployees;

    cout << "Enter the number of employees: ";
    cin >> numEmployees;

    vector<Employee> empsInfo(numEmployees);

    for (int i = 0; i < numEmployees; i++) {
        cout << "\nEnter the ID for Employee " << (i + 1) << ": ";
        cin >> empsInfo[i].ID;

        cout << "Enter the First Name for Employee " << (i + 1) << ": ";
        cin >> empsInfo[i].FirstName;

        cout << "Enter the Last Name for Employee " << (i + 1) << ": ";
        cin >> empsInfo[i].LastName;

        cout << "Enter the Hours Worked for Employee " << (i + 1) << ": ";
        cin >> empsInfo[i].HoursWorked;

        cout << "Enter the Hourly Rate for Employee " << (i + 1) << ": ";
        cin >> empsInfo[i].HourlyRate;
    }

    cout << "\nPay Report" << endl;
    cout << "----------" << endl;

    float totalPay = 0.0;

    for (int i = 0; i < numEmployees; i++) {
        float weeklyPay = empsInfo[i].HoursWorked * empsInfo[i].HourlyRate;
        totalPay += weeklyPay;

        cout << empsInfo[i].ID << ". "
            << empsInfo[i].FirstName << " "
            << empsInfo[i].LastName << ": $"
            << weeklyPay << endl;
    }

    cout << "Total Pay: $" << totalPay << endl;

    return 0;
}

