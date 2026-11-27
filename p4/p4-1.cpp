#include<iostream>
using namespace std;
int main()
{
    short int tmark,amark,per;
    string result;
    cout<<"************************************************\n";
    cout<<"STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout<<"************************************************\n";
    cout<<"------------------------------------------\n";
    cout<<"Academic Summary\n";
    cout<<"------------------------------------------\n";
    cout<<"Total Marks :\n";
    cin>> tmark;
    cout<<"Average Mark :\n";
    cin>> amark;
    cout<<"Percentage :\n";
    cin>> per;
    cout<<"------------------------------------------\n";
    cout<<"Academic Result\n";
    cout<<"------------------------------------------\n";
    cout<<"Result :";
    if (per >40)
    {
      cout<<"Congratulatios! you passed exam successfully";
    }
    else
    {
        cout<<"Alas! you are not passed this exam";
    }
    return 0;
}