// ==========================================================
// 189. Rotate Array
// Difficulty : Medium
// Language   : C++
// Solution   : #1
// Runtime    : 9 ms (Beats 22%)
// Memory     : 263.7 MB (Beats 6%)
// Link       : https://leetcode.com/problems/rotate-array/
// ==========================================================

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;
        vector<int>temp(k);
        for(int i = n-k;i<n;i++){
            temp[i-(n-k)] = nums[i];
        }

        for(int i = n-1;i>=k;i--){
           nums[i] = nums[i-k];
        }

        for(int i = 0;i<k;i++){
            nums[i] = temp[i];
        }

    }

};