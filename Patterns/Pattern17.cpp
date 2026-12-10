#include<iostream>
using namespace std;
void print17(int value){
    for(int i=1;i<=value;i++)
    {
        for(int j=1;j<=value-i;j++)
        {
            cout<<" ";
        }
        char ch = 65;
        for(int j=1;j<=2*i-1;j++)
        {
            cout<<ch;
            ch++;
        }
        cout<<endl;
    }
}
int main(){
    int n;
        cin>>n;
        print17 (n);
}