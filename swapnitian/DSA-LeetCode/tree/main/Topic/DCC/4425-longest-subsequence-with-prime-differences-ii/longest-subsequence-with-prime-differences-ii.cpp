class Solution {
using ll = long long;
    ll dp[1001][1001];
    void sieve(vector<bool>&isprime, int N){
        isprime[0] = isprime[1] = false;
        for(int i = 2; i*i <= N; i++){
            if(isprime[i]){
                for(int j = i*i; j <= N; j += i){
                    isprime[j] = false;
                }
            }
        }
    }
    ll recursion(vector<int> &nums, int idx, vector<bool> &isprime, int pidx){
        if(idx < 0) return 0;

        if(dp[idx][pidx] != -1) return dp[idx][pidx];

        ll take = 0;
        if(isprime[abs(nums[idx] - nums[pidx])]){
            take =  1 + recursion(nums, idx-1, isprime, idx);
        }
        ll not_take = recursion(nums, idx-1, isprime, pidx) ;
                            

        return dp[idx][pidx] = max(take, not_take);
    }
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        int maxi = *max_element(nums.begin(), nums.end());
        vector<bool> isprime(maxi+1, true);
        sieve(isprime, maxi);

        memset(dp, -1, sizeof(dp));

        ll ans = LLONG_MIN;

        for(int pidx = 0; pidx < n; pidx++){
            ans = max(ans, 1 + recursion(nums, pidx-1, isprime, pidx));
        }
        
        return ans;
    }
};