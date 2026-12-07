class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0 , r = 0;
        unordered_map<char , int> m;
        m[s[l]]++;
        int maxFreq = 1 , maxLen = 0;
        while(l <= r ){
            if (r - l + 1 - maxFreq <= k){
                maxLen = max(maxLen , r - l + 1);
                if (r < s.size() - 1){
                    r++;
                    m[s[r]]++;
                    maxFreq = max(m[s[r]], maxFreq);
                } else {
                    // m[s[l]]--;
                    // l++;
                    return maxLen;
                }
            } else {
                m[s[l]]--;
                l++;
            }
        }
        return maxLen;
    }
};
