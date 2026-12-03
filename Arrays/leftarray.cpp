#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    void rotateArrayByOne(vector<int>& nums) {
        int start = nums[0];
         for(int i = 0;i < nums.size(); i++){
            nums[i] = nums[i + 1];
         }
         nums[nums.size()-1] = start;
         cout << "After one rotation:";
         for(int i = 0;i < nums.size(); i++){
            cout << nums[i] << " ";
         }
         cout << "\n";
    }
};
int main(){
    Solution s1;
    int n;
    cout << "Enter the size of the vector:";
    cin >> n;
    vector<int>num(n);
    cout << "Enter the " << n << " elements:";
    for(int i = 0;i < n; i++){
        cin >> num[i];
    }
    s1.rotateArrayByOne(num);
    return 0;
}