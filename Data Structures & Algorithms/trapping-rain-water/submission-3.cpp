class Solution {
public:
    int trap(vector<int>& nums) {
        if (nums.size() <= 2) return 0;
        int l = 0 , r = 1;
        while( l < nums.size() && nums[l] == 0) l++;
        r = l + 1;
        int maxVol = 0;
        while(r < nums.size()){
            if (nums[r] >= nums[l]){
                int vol = (r - 1 - l) * min(nums[l] , nums[r]);
                for (int i = l + 1 ; i < r; i++) vol -= nums[i];
                cout << vol << " " << l << " " << r << endl;
                l = r;
                r += 1;
                maxVol += vol;
            } else {
                r++;
            }
        }
        r = nums.size() - 1;
        int l2 = r - 1;
        while(r > l && l2 >= l){
            if (nums[l2] >= nums[r]){
                int vol = (r - 1 - l2) * min(nums[l2] , nums[r]);
                for (int i = l2 + 1 ; i < r; i++) vol -= nums[i];
                cout << vol << " " << l2 << " " << r << endl;
                r = l2;
                l2 -= 1;
                maxVol += vol;
            } else {
                l2--;
            }
        }
        return maxVol;
    }
};
