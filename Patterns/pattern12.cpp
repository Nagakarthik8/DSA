#include<iostream>
using namespace std;
void print12(int value){
    int start;
    for(int i=1;i<value;i++){
        for(int j=1;j<=i;j++){
            cout<<j;
            start = j;
        }
        for(int j=0;j<2*value-(2*i+2);j++){
            cout<<" ";
        }
        for(int j=start;j>0;j--){
            cout<<j;
        }
        cout<<endl;
    }
}
int main(){
    int n;
        cin>>n;
        print12 (n);
}