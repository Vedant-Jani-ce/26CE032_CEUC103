#include<iostream>
using namespace std;
int main()
{
    short int sem,mmark,pmark,pfmark,tmark,amark,per;
    long long int mob;
    string enumber;
    string branch; 
    string name;
    cout<<"************************************************\n";
    cout<<"STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout<<"************************************************\n";
    cout<<"Software Version : 1.2\n";
    cout<<"Institute : CHARUSAT university\n";
    cout<<"Academic Year : 2026-27\n";
    cout<<"------------------------------------------\n";
    cout<<"Student Registration\n";
    cout<<"------------------------------------------\n";
    cout<<"Enter Enrollment Number :\n";
    cin>> enumber;

    cout<<"Enter Student Name :\n";
    cin>> name;

    cout<<"Enter Branch :\n";
    cin>> branch;

    cout<<"Enter Semester :\n";
    cin>> sem;

    cout<<"Enter Mobile Number :\n";
    cin>> mob;

    cout<<"------------------------------------------\n";
    cout<<"Academic Information\n";
    cout<<"------------------------------------------\n";
    cout<<"Enter Mathematics Marks :\n";
    cin>> mmark;
    if (mmark<0 || mmark>100)
    {
        cout<<"error:given marks are invalid";
    }
    cout<<"Enter Physics Mark :\n";
    cin>> pmark;
    if (pmark<0 || pmark>100)
    {
        cout<<"error:given marks are invalid";
    }
    cout<<"Enter Computer Foundation Mark :\n";
    cin>> pfmark;
     if (pfmark<0 || pfmark>100)
    {
        cout<<"error:given marks are invalid";
    }
    cout<<"------------------------------------------\n";
    cout<<"Academic Summary\n";
    cout<<"------------------------------------------\n";
    tmark = mmark+pfmark+pmark;
    cout<<"Total Marks :"<< tmark<<"\n";
    amark=tmark/3;
    cout<<"Average Mark :"<<amark<<"\n";
    per=amark;
    cout<<"Percentage :"<<per<<"\n";
    cout<<"\n------------------------------------------\n";
    cout<<"Student Information\n";
    cout<<"------------------------------------------\n";
    cout<<"Enter Enrollment Number : 26CSE001\n";
    cout<<"Enter Student Name : Akshar Patel\n";
    cout<<"Enter Branch : CSE\n";
    cout<<"Enter Semester : 1\n";
    cout<<"Enter Mobile Number : 9999999999\n";
    cout<<"------------------------------------------\n";
    return 0;
}
    