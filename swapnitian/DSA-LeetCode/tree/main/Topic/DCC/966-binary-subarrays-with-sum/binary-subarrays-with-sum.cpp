class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n = nums.size();

        int sum = 0;
        unordered_map<int,int> mp;
        mp[0] = 1;

        int ans = 0;
        for(int i = 0; i < n; i++){
            sum += nums[i];

            int val = sum - goal;

            if(mp.find(val) != mp.end()) ans += mp[val]; 

            mp[sum]++;    
        }

        return ans;
    }
};