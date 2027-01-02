// ==========================================================
// 189. Rotate Array
// Difficulty : Medium
// Language   : C++
// Solution   : #2
// Runtime    : 3 ms (Beats 76%)
// Memory     : 263.5 MB (Beats 46%)
// Link       : https://leetcode.com/problems/rotate-array/
// ==========================================================

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k%n;
        reverse(nums.begin(),nums.end());
        reverse(nums.begin(),nums.begin()+k);
        reverse(nums.begin()+k,nums.end());
    }

};