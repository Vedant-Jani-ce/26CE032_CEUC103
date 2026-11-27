#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"Enter Number:";
    cin>>n;
    for(int i=1;i<=n;i++){
        cout<<endl;
        for(int k=n-i;k>0;k--){
            cout<<" ";
        }
        for(int j=1;j<=i;j++){
            cout<<j;

        }

    }
    return 0;
}