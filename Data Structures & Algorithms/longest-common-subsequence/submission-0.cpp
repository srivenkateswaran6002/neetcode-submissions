class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        unordered_map<char,int>m;
        for(char c : text1) m[c]++;
        unordered_map<char, int>m2;
        for(char c : text2) m2[c]++;
        int count = 0;
        for (char c : text1) {
            count += m2[c];
        }
        return count;
    }
};
