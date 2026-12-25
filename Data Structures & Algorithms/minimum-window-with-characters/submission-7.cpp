class Solution {
public:
    string minWindow(string s, string t) {
        pair<int , int> res = {-1 , -1};
        int need = 0 , have = 0 , l = 0 , r = 0 , ss = s.size() , resLen = INT_MAX;
        unordered_map<char , int>tF , sF;
        for (char c : t) tF[c]++;
        need = tF.size();
        while(r < ss){
            char c = s[r];
            sF[c]++;
            if (tF[c] && sF[c] == tF[c]){
                have++;
            }
            while(have == need){
                if(r - l + 1 < resLen ){
                    res = {l , r};
                    resLen = r - l + 1;
                }
                sF[s[l]]--;
                if(tF[s[l]] && sF[s[l]] < tF[s[l]]) have--;
                l++;
            }
            r++;
        }
        if (resLen == INT_MAX) return "";
        return s.substr(res.first , res.second - res.first + 1);
    }
};
