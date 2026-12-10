#include<iostream>
using namespace std;
void print1(int value){
void print11(int value){
    for(int i=0;i<value;i++){
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        for(int j=0;j<2*value-(2*i+2);j++){
            cout<<" ";
        }
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
int main(){
    int n;
        cin>>n;
        print11 (n);
}