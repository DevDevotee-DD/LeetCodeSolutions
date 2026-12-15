// ==========================================================
// 1992. Find All Groups of Farmland
// Difficulty : Medium
// Language   : C++
// Solution   : #1
// Runtime    : 19 ms (Beats 83%)
// Memory     : 60.8 MB (Beats 83%)
// Link       : https://leetcode.com/problems/find-all-groups-of-farmland/
// ==========================================================

class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1) {
                    int r2 = i;
                    int c2 = j;

                    // Find bottom-most row and right-most column of this rectangle
                    while (r2 + 1 < m && land[r2 + 1][j] == 1) {
                        r2++;
                    }
                    while (c2 + 1 < n && land[i][c2 + 1] == 1) {
                        c2++;
                    }

                    // Mark the entire rectangle as visited
                    for (int r = i; r <= r2; r++) {
                        for (int c = j; c <= c2; c++) {
                            land[r][c] = 0;
                        }
                    }

                    ans.push_back({i, j, r2, c2});
                }
            }
        }

        return ans;
    }
};
