// ==========================================================
// 1796. Second Largest Digit in a String
// Difficulty : Easy
// Language   : C++
// Solution   : #1
// Runtime    : 0 ms (Beats 100%)
// Memory     : 9.3 MB (Beats 79%)
// Link       : https://leetcode.com/problems/second-largest-digit-in-a-string/
// ==========================================================

#include <climits>
class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int slargest = -1;
        for(int i = 0; i<s.size();i++){
            if(s[i]<97 && s[i]>largest){
                slargest = largest;
                largest = s[i];
            }
            else if(s[i]<largest && s[i]>slargest){
                slargest = s[i];
            }
        }
     if(slargest == -1)return -1;   
     return slargest - '0';
    }
};