#include<iostream>
using namespace std;
class Solution {
public:
    bool arraySortedOrNot(int arr[], int n) {
        if(n <= 1) return true;
        bool check = false;
                 for(int i = 1;i <= n - 1; i++){
                        if(arr[i] >= arr[i - 1]){
                            check = true;
                        }
                        else return false;
                 }
                 if(check) return true;
                 else return false;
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
    if(s1.arraySortedOrNot(arr,n)) cout << "Elements are in sorted order.";
    else cout << "Elements are not in sorted order.";
    return 0;
}
 