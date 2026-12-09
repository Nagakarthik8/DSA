#include<iostream>
using namespace std;
void print4(int value){
    for(int i=1;i<=value;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<i<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int n;
        cin>>n;
        print4 (n);
}