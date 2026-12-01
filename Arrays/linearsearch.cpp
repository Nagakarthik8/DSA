#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int linearSearch(vector<int>& nums, int target) {
        for(int i = 0;i < nums.size(); i++){
            if(nums[i] == target){
                return i;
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
    int target;
    cout << "Enter the value to find :";
    cin >> target;
    int find = s1.linearSearch(arr,target);
    if(find == 1) cout << "Element is present in the vector.";
    else cout << "Element is not present in the vector.";
}