#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    void rotateArray(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;
        for(int i = 0;i < k; i++){
            int start = nums[0];
            for(int j = 0;j < nums.size(); j++){
                nums[j] = nums[j + 1];
            }
            nums[nums.size() - 1] = start;
        }
        cout << "After " << k << " rotations:";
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
    int r;
    cout << "Enter the number of rotation:";
    cin >> r;
    s1.rotateArray(num,r);
    return 0;
}