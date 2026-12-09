#include<iostream>
using namespace std;
void print10(int value){
    for(int i=1;i<=2*value;i++){
        if(i<value){
        for(int j=0;j<i;j++){
            cout<<"*";
        }
        }
        if(i>=value){
        for(int j=0;j<2*value-i;j++){
            cout<<"*";
        }
        }
        cout<<endl;
    }
}
int main(){
    int n;
        cin>>n;
        print10 (n);
}