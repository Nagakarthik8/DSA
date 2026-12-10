#include<iostream>
using namespace std;
void print13(int value){
    int num = 1;
    for(int i=0;i<value;i++){
        for(int j=0;j<=i;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }
}
int main(){
    int n;
        cin>>n;
        print13 (n);
}