// ==========================================================
// 1672. Richest Customer Wealth
// Difficulty : Easy
// Language   : C++
// Solution   : #1
// Runtime    : 0 ms (Beats 100%)
// Memory     : 11.4 MB (Beats 18%)
// Link       : https://leetcode.com/problems/richest-customer-wealth/
// ==========================================================

class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxwealth = 0;
        for(int i = 0; i<accounts.size();i++){
            int wealth = 0;
            for(int j = 0; j<accounts[0].size();j++){
                wealth += accounts[i][j];
            }
            maxwealth = max(maxwealth,wealth);
        }
        return maxwealth;
    }
};