class Solution {
public:
    bool check(vector<int>p , int n , int h){
        long long sum = 0;
        for (int i = 0 ; i < p.size() ; i++){
            int q = p[i] / n;
            q += bool(p[i] % n);
            sum += q;
        }
        return sum <= h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        auto [mi , ma] = minmax_element(piles.begin() , piles.end());
        int mid = -1;
        int mini = 1, maxi = *ma;
        int last = 0;
        while(mini <= maxi){
            mid = mini + (maxi - mini) / 2;
            if (check(piles , mid , h)){
                last = mid;
                maxi = mid - 1;
            }
            else mini = mid + 1;
        }
        return last;
    }
};
