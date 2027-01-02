// ==========================================================
// 136. Single Number
// Difficulty : Easy
// Language   : C++
// Solution   : #1
// Runtime    : 0 ms (Beats 100%)
// Memory     : 20.8 MB (Beats 17%)
// Link       : https://leetcode.com/problems/single-number/
// ==========================================================

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int xorsum = 0;
        for(int i = 0; i<nums.size(); i++){
            xorsum = xorsum^nums[i];
        }
        return xorsum;
    }
};