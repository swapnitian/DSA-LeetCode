class Solution {
using ll = long long;
    ll mod = 1e9 + 7;
    ll recursion(vector<int>& nums, int idx, int num, vector<vector<ll>>& dp){
        if(num < 1 || num > nums[idx]) return 0;
        
        if(idx == 0) return 1;

        if(dp[idx][num] != -1) return dp[idx][num];
        
        ll c1 = recursion(nums, idx-1, num, dp);
        ll c2 = recursion(nums, idx-1, num-1, dp);
        ll c3 = recursion(nums, idx-1, num+1, dp);

        return dp[idx][num] = (c1 + c2 + c3) % mod;
    }
public:
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        // memset(dp, -1 ,sizeof(dp));
        ll ans = 0;
        vector<vector<ll>> dp(n+1, vector<ll>(101, -1));
        for(int i = 1; i <= nums[n-1]; i++){
            ans = (ans + recursion(nums, n-1, i, dp)) % mod;
        }
        return ans % mod;
    }
};