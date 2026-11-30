#include<iostream>
using namespace std;
class Solution{
public:
    int countOdd(int arr[], int n){
        int odd = 0;
          for(int i = 0;i < n; i++){
            if(arr[i] % 2 != 0){
                odd++;
            }
          }
          return odd;
    }
};
int main(){
    int n;
    cout << "Enter the number of elements:" ;
    cin >> n;
    int arr[n];
    cout << "Enter the " << n << " elements:";
    for(int i = 0;i < n; i++){
        cin >> arr[i];
    }
    Solution s1;
    cout << "Odd numbers in the array :" << s1.countOdd(arr,n);
}
 