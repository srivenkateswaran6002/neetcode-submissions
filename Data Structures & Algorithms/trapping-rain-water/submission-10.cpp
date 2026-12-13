class Solution {
public:
    int trap(vector<int>& nums) {
        if(nums.size() <= 2) return 0;
        int total = 0 , l = 0 , r;
        while(nums[l] == 0 ) l++;
        r = l + 1;
        while(r < nums.size()){
            if (nums[r] >= nums[l]){
                int vol  = (r - 1 - l) * min(nums[r] , nums[l]);
                for (int i = l + 1 ; i < r ; i++) vol -= nums[i];
                total += vol;
                l = r;
            }
            r++;
        }
        r = nums.size() - 1;
        int l2 = r - 1;
        while(l2 >= l){
            if (nums[l2] >= nums[r]){
                int vol  = (r - 1 - l2) * min(nums[r] , nums[l2]);
                for (int i = l2 + 1 ; i < r ; i++) vol -= nums[i];
                total += vol;
                r = l2;
            }
            l2--;
        }
        cout << l;
        return total;
    }
};