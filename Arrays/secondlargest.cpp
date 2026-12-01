#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    int secondLargestElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        for(int i = nums.size() - 2;i >= 0; i--){
            if(nums[i] < nums[nums.size() - 1]){
                return nums[i];
            }
        }
      return -1;
    }
};
int main(){
    Solution s1;
    int n;
    cout << "Enter the vector size:";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter the " << n << " elements:";
    for(int i = 0;i < n; i++){
        cin >> arr.at(i);
    }
    cout << "Second largest element in the vector is : " << s1.secondLargestElement(arr); 
    return 0;
}