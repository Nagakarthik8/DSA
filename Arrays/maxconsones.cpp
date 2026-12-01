#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        int max = 0;
        for(int i = 0;i < nums.size(); i++){
            if(nums[i] == 1){
                count++;
                if(count > max)
                max = count;
            }
            else{
                count = 0;
            }
        }
        return max;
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
    cout << "Maximum consecutive ones in the vector is : " << s1.findMaxConsecutiveOnes(arr); 
    return 0;
}