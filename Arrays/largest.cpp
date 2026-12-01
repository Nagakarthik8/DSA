#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    int largestElement(vector<int>& nums) {
          sort(nums.begin(),nums.end());
          return nums[nums.size() - 1];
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
    cout << "Largest element in the vector is : " << s1.largestElement(arr); 
    return 0;
}