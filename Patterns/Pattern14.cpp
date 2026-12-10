#include<iostream>
using namespace std;
void print14(int value){
    for(int i=0;i<value;i++){
            char ch = 65;
        for(int j=0;j<=i;j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<endl;
    }
}
int main(){
    int n;
        cin>>n;
        print14 (n);
}