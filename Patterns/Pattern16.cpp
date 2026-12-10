#include<iostream>
using namespace std;
void print16(int value){
     char ch = 65;
    for(int i=0;i<value;i++){
        for(int j=0;j<=i;j++){
            cout<<ch<<" ";
        }
        ch++;
        cout<<endl;
    }
}
int main(){
    int n;
        cin>>n;
        print16 (n);
}