#include<iostream>
using namespace std;
int main()
{
    int i,n;
    char j;
    cin>>n;
    for(i=1;i<=n;i++)
    {
        for(j=65;j<=64+i;j++)
        {
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}
