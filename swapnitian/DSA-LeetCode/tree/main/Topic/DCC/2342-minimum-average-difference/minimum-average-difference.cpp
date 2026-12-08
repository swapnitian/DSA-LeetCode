class Solution {
using ll = long long;
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
    
        vector<ll> pref(n, 0);
        pref[0] = nums[0];
        for(int i = 1; i < n; i++){
            pref[i] = pref[i-1] + nums[i];
        }

        int ans = n;
        ll minabs = LLONG_MAX;

        for(int i = 0; i < n; i++){
            ll avg1 = pref[i]/(i+1);
            ll avg2 = (i == n-1) ? 0 :(pref[n-1] - pref[i])/(n-i-1);

            ll diff = abs(avg1 - avg2);

            if(diff < minabs){
                minabs = diff;
                ans = i;
            }
        }

        return ans;
    }
};