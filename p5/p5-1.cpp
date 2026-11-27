#include <iostream>
using namespace std;
int main()
{
    int numofstudents, num, i, sub, sum = 0, j, avg;
    string grade, performance;
    float percentage;

    cout << "******" << endl;
    cout << "STUDENT MANAGEMENT RECORD SYSTEM" << endl;
    cout << "******" << endl;

    if (num < 0)
    {
        cout << "Invalid No Of Students";
    }
    else
    {
        cout << "Enter Number Of Subject " << endl;
        cin >> num;
    }

    for (int i = 0; i < num; i++)
    {
        cout << "Enter Marks Of Subject " << (i + 1) << ":";
        cin >> sub;
        sum = sum + sub;
        avg = (sum / num);
        percentage = sum / num;
    }
    cout << "Total      :" << sum << endl;

    cout << "AVG        :" << avg << endl;

    cout << "Percenatge :" << percentage << "%" << endl;

    if (percentage >= 90)
    {

        cout << "Result       :Pass" << endl;
        cout << "Grade        :O" << endl;
        cout << "Performance  :Outstanding" << endl;
    }
    else if (percentage >= 80 && percentage <= 89)
    {

        cout << "Result    :Pass" << endl;
        cout << "Grade     :A+" << endl;
        cout << "Performance  :Excellent" << endl;
    }
    else if (percentage >= 70 && percentage <= 79)
    {

        cout << "Result    :Pass" << endl;
        cout << "Grade     :A" << endl;
        cout << "Performance  :Very Good" << endl;
    }

    else if (percentage >= 60 && percentage <= 69)
    {

        cout << "Result    :Pass" << endl;
        cout << "Grade     :B+" << endl;
        cout << "Performance  :Good" << endl;
    }
    else if (percentage >= 50 && percentage <= 59)
    {

        cout << "Result    :Pass" << endl;
        cout << "Grade     :B" << endl;
        cout << "Performance  :Satisfactory" << endl;
    }
    else if (percentage >= 40 && percentage <= 49)
    {

        cout << "Result    :Pass" << endl;
        cout << "Grade     :C" << endl;
        cout << "Performance  :Needs Improvement" << endl;
    }
    else
    {
        cout << "Result    :Fail" << endl;
        cout << "Grade     :F   " << endl;
        cout << "Performance  :Failed" << endl;
    }

    return 0;
}