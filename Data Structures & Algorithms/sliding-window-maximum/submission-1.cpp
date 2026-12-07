class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int left = 0 , right = k - 1;
        priority_queue<pair<int,int>>q;
        vector<int>res;
        while (right < nums.size()){
            if (left == 0) for (int i = 0 ; i < k ; i++) q.emplace(nums[i] , i);
            else q.emplace(nums[right] , right);
            while(!q.empty() && q.top().second <= left - 1) q.pop();
            res.push_back(q.top().first);
            left++;
            right++;
        }
        return res;
    }
};
