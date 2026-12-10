#include<iostream>
using namespace std;
void print15(int value){
    for(int i=0;i<value;i++){
            char ch = 65;
        for(int j=0;j<value-i;j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<endl;
    }
}
int main(){
    int n;
        cin>>n;
        print15 (n);
}