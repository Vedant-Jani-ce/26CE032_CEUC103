#include<iostream>
using namespace std;
int main()
{
    short int sem,mmark,pmark,pfmark,tmark;
    long long int mob;
    float per,amark;
    string enumber;
    string branch; 
    string name;
    cout<<"************************************************\n";
    cout<<"STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout<<"************************************************\n";
    cout<<"------------------------------------------\n";
    cout<<"Academic Summary\n";
    cout<<"------------------------------------------\n";
    cout<<"Total Marks of 3 subjects :\n";
    cin>> tmark;
    if (tmark>300 || tmark<0)
    {
        cout<<"error:invalid marks";
    }
    amark=tmark/3.0;
    cout<<"Average Mark :"<<amark<<"\n";
    per=amark;
    cout<<"Percentage :"<<per<<"\n";
    cout<<"------------------------------------------\n";
    cout<<"Academic Result\n";
    cout<<"------------------------------------------\n";
    cout<<"Result :";
    if (per >40.00)
    {
      cout<<"PASS";
    }
    else
    {
        cout<<"FAIL";
    }
    cout<<"\nGrade :";
    if (per>90.00)
    {
        cout<<"O\n";
        cout<<"Perfomance : Outstanding";
    }
    else if (per>80.00)
    {
        cout<<"A+\n";
        cout<<"Perfomance :Excellent";
    }
    else if (per>70.00)
    {
        cout<<"A\n";
        cout<<"Perfomance :Very Good";
    }
    else if (per>60.00)
    {
        cout<<"B+\n";
        cout<<"Perfomance :Good";
    }
     else if (per>50.00)
    {
        cout<<"B\n";
        cout<<"Perfomance :Satisfactory";
    }
     else if (per>40.00)
    {
        cout<<"C\n";
        cout<<"Perfomance :Need Improvement";
    }
    else
    {
        cout<<"F\n";
        cout<<"Perfomance :Failed";
    }
    return 0;
}