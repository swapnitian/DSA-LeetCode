class Solution {
using ll = long long;
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        ll ans = 0;
        for(int i = 0; i < n; i++){
            ll mini = LLONG_MAX;
            ll maxi = LLONG_MIN;
            for(int j = i; j < n; j++){
                maxi = max(maxi, 1LL*nums[j]);
                mini = min(mini, 1LL*nums[j]);
            
                ans += maxi - mini;
            }
        }

        return ans;
    }
};