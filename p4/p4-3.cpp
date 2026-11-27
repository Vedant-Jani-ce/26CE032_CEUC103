#include <iostream>
using namespace std;
int main()
{
    short int opt, sem, mmark, pmark, pfmark, tmark, amark, per;
    long long int mob;
    string enumber;
    string branch;
    string name;
    while (true)
    {
        cout << "1.Register New Student\n";
        cout << "2.Display Student Record\n";
        cout << "3.Enter Student Marks\n";
        cout << "4.Dispaly Academic Result\n";
        cout << "5.Exit\n";
        cout << "enter choice:\n";
        cin >> opt;

        if (opt > 6 || opt < 0)
        {
            cout << "choice is invalid\n";
        }
        switch (opt)
        {
        case 1:
        {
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
        }
        break;
        case 2:
        {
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
            }
        }
        break;
        case 3:
        {
            if (name == "")
            {
                cout << "No Student Data Found\n";
            }
            else
            {
                cout << "Enter Mathematics Marks :\n";
                cin >> mmark;
                if (mmark < 0 || mmark > 100)
                {
                    cout << "error:given marks are invalid";
                }
                cout << "Enter Physics Mark :\n";
                cin >> pmark;
                if (pmark < 0 || pmark > 100)
                {
                    cout << "error:given marks are invalid";
                }
                cout << "Enter Computer Foundation Mark :\n";
                cin >> pfmark;
                if (pfmark < 0 || pfmark > 100)
                {
                    cout << "error:given marks are invalid";
                }
            }
        }
        break;
        case 4:
        {
            if (name == "")
            {
                cout << "No Student Data Found\n";
            }
            else
            {
                tmark = mmark + pfmark + pmark;
                cout << "Total Marks :" << tmark << "\n";
                amark = tmark / 3;
                cout << "Average Mark :" << amark << "\n";
                per = amark;
                cout << "Percentage :" << per << "\n";
            }
        }
        break;
        case 5:
            exit(0);
            break;
        default:
            cout << "Entered option was invalid";
            break;
        }
    }
    return 0;
}