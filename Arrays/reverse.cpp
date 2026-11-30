#include<iostream>
using namespace std;
class Solution{
public:
    void reverse(int arr[], int n){
        int left = 0;
        int right = n - 1;
        while(left < right){
            int temp = arr[left];
            arr[left] = arr[right];
            arr[right] = temp;
            left++;
            right--;
        }
        cout << "Reverse order of the array:";
        for(int i = 0;i < n; i++){
            cout << arr[i] << " ";
        }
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
    s1.reverse(arr,n);
    return 0;
}