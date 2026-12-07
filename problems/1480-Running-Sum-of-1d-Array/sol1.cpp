// ==========================================================
// 1480. Running Sum of 1d Array
// Difficulty : Easy
// Language   : C++
// Solution   : #1
// Runtime    : 1 ms (Beats 17%)
// Memory     : 12.7 MB (Beats 10%)
// Link       : https://leetcode.com/problems/running-sum-of-1d-array/
// ==========================================================

class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int presum = 0;
        for(int i = 0; i < nums.size();i++){
            nums[i] += presum;
            presum = nums[i];
        }

        return nums;
    }
};