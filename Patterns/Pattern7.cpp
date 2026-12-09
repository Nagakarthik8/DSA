#include<iostream>
using namespace std;
void print7(int value){
    for(int i=1;i<=value;i++)
    {
        for(int j=1;j<=value-i;j++)
        {
            cout<<" ";
        }
        for(int j=1;j<=2*i-1;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
}
int main(){
    int n;
        cin>>n;
        print7 (n);
}