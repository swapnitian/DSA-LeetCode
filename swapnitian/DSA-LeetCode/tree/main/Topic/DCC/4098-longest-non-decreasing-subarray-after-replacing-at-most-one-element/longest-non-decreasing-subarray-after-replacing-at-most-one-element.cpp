class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return 1;
        vector<int> pref(n), suff(n);
        pref[0] = 1;
        for(int i = 1; i < n; i++) {
            if(nums[i] >= nums[i-1]){
                pref[i] = pref[i-1] + 1;
            }else{
                pref[i] = 1;
            }
        }
        suff[n-1] = 1;
        for(int i = n-2; i >= 0; i--) {
            if(nums[i] <= nums[i+1]){
                suff[i] = suff[i+1] + 1;
            }else{
                suff[i] = 1;
            }
        }
        int ans = max(pref[0]+1, suff[n-1]+1);
        for(int i = 1; i < n-1; i++){
            int maxi = max(pref[i]+1, suff[i]+1);
            if(nums[i-1] <= nums[i+1]){
                maxi = max(maxi, pref[i-1] + 1 + suff[i+1]);
            }
            ans = max(ans, maxi);
        }

        return ans;
    }
};