#include <iostream>
using namespace std;
int main()

{
    short int sem;
    long long int mob;
    string enumber;
    string branch;
    string name;
    char newreg;

l:
    cout << "------------------------------------------\n";
    cout << "Student Registration\n";
    cout << "------------------------------------------\n";
    cout << "Enter Enrollment Number :";
    cin >> enumber;

    cout << "Enter Student Name : ";
    cin >> name;

    cout << "Enter Branch : ";
    cin >> branch;

    cout << "Enter Semester : ";
    cin >> sem;

    cout << "Enter Mobile Number : ";
    cin >> mob;

    if (name == "")
    {
        cout << "No Student Data Found\n";
    }
    else
    {
        cout << "------------------------------------------\n";
        cout << "Student Information\n";
        cout << "------------------------------------------\n";
        cout << "Enter Enrollment Number : " << enumber << "\n";
        cout << "Enter Student Name : " << name << "\n";
        cout << "Enter Branch : " << branch << "\n";
        cout << "Enter Semester :" << sem << "\n";
        cout << "Enter Mobile Number :" << mob << "\n";
        cout << "------------------------------------------\n";
        cout << " student registered successfully.\n";
    }
    cout << "register another student? (Y/N) :\n";
    cin >> newreg;
    switch (newreg)
    {
    case 'Y':
        goto l;
        break;
    case 'N':
    break;
    default:
        break;
    }
   
    
    return 0;
}
