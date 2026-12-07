// ==========================================================
// 1929. Concatenation of Array
// Difficulty : Easy
// Language   : C++
// Solution   : #1
// Runtime    : 2 ms (Beats 17%)
// Memory     : 16.7 MB (Beats 73%)
// Link       : https://leetcode.com/problems/concatenation-of-array/
// ==========================================================

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int>ans(2*n,0);
        for(int i = 0; i<n;i++){
            ans[i] = nums[i];
            ans[i+n]= nums[i];
        }
        return ans;
    }
};