#include<iostream>
using namespace std;
void print1(int value){
    for(int i=0;i<value;i++)
    {
        for(int j=0;j<value;j++)
        {
            cout<<'*';
        }
        cout<<endl;
    }
}
int main(){
    int n;
        cin>>n;
        print1(n);
}