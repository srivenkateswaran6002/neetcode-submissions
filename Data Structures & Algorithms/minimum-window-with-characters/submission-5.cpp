class Solution {
   public:
    bool check(unordered_map<char, int>& ms, unordered_map<char, int>& mt, string t) {
        for (char& c : t) {
            if (ms[c] < mt[c]) return false;
        }
        return true;
    }
    string minWindow(string s, string t) {
        if (s.size() < t.size()) return "";
        int index = s.find_first_of(t);
        if (index > s.size()) return "";
        int l = index, r = l + t.size() - 1, minl = index, minr = l + t.size() - 1, len = INT_MAX;
        if (r >= s.size()) return "";
        unordered_map<char, int> ms, mt;
        for (char& c : t) mt[c]++;
        for (int i = l; i <= r; i++) ms[s[i]]++;
        while (r < s.size()) {
            if (check(ms, mt, t)) {
                int le = r - l;
                if (le < len) {
                    minl = l;
                    minr = r;
                    len = le;
                }
                ms[s[l]]--;
                l++;
            } else {
                r++;
                ms[s[r]]++;
            }
        }
        if (len == INT_MAX) return "";
        return s.substr(minl, minr - minl + 1);
    }
};
