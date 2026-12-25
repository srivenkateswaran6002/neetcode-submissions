class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s2.size() < s1.size()) return false;
        unordered_map<char , int>m1;
        for (char c : s1) m1[c]++;
        int l = 0 , r = s1.size() - 1;
        while (r < s2.size()){
            unordered_map<char , int>m2;
            int oL = l;
            while(l <= r){
                m2[s2[l]]++;
                l++;
            }
            bool allOk = true;
            for (char c : s1) {
                if (m1[c] != m2[c]) allOk = false;
            }
            if(allOk) return true;
            l = oL + 1;
            r++;
        }
        return false;
    }
};
