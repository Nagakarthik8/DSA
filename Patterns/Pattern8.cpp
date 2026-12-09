#include<iostream>
using namespace std;
void print8(int value){
    for(int i=0;i<value;i++)
    {
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int j=0;j<2*value-(2*i+1);j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
int main(){
    int n;
        cin>>n;
        print8 (n);
}