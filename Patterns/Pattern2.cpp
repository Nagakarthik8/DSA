#include<iostream>
using namespace std;
void print2(int value){
    for(int i=0;i<value;i++)
    {
        for(int j=0;j<i+1;j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}

int main(){
    int n;
        cin>>n;
        print2 (n);
}