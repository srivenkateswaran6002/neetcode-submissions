class Solution {
public:
    int trap(vector<int>& nums) {
        if (nums.size() <= 2) return 0;
        int l = 0 , r = 1;
        while( l < nums.size() && l == 0) l++;
        r = l + 1;
        int maxVol = 0;
        while(r < nums.size()){
            if (nums[r] >= nums[l]){
                int vol = (r - 1 - l) * min(nums[l] , nums[r]);
                for (int i = l + 1 ; i < r; i++) vol -= nums[i];
                cout << vol << " " << l << " " << r << endl;
                l = r;
                r += 2;
                maxVol += vol;
            } else {
                r++;
            }
        }
        return maxVol;
    }
};
