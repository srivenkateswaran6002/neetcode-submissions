class Solution {
public:
    bool check(vector<int>p , int n , int h){
        int sum = 0;
        for (int i = 0 ; i < p.size() ; i++){
            int q = p[i] / n;
            q += bool(p[i] % n);
            sum += q;
        }
        return sum <= h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        auto [mi , ma] = minmax_element(piles.begin() , piles.end());
        int mid;
        int mini = *mi , maxi = *ma;
        // while(mini <= maxi){
        for(int i = 0 ; i < 10 ; i++){
            mid = (mini + maxi ) / 2;
            if (check(piles , mid , h)){
                maxi = mid;
            }
            else mini = mid;
        }
        return mid + 1;
    }
};
