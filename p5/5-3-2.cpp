#include<iostream>
using namespace std;
int main()
{
    int i,n;
    char j;
    cout<<"enter number";
    cin>>n;
    for(i=1;i<=n;i++)
    {
        for(j=97;j<=96+i;j++)
        {
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}
