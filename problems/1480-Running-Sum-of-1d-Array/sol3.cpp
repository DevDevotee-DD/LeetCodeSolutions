// ==========================================================
// 1480. Running Sum of 1d Array
// Difficulty : Easy
// Language   : C++
// Solution   : #3
// Runtime    : 0 ms (Beats 100%)
// Memory     : 12.4 MB (Beats 74%)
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