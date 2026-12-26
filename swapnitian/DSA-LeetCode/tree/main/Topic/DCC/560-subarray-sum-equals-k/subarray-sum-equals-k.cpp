class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        int sum = 0;
        unordered_map<int,int> mp;
        mp[0] = 1;

        int ans = 0;
        for(int i = 0; i < n; i++){
            sum += nums[i];

            int val = sum - k;

            if(mp.find(val) != mp.end()) ans += mp[val]; // here we add how many times that value occur so means that much array we got for the ans

            mp[sum]++;    
        }

        return ans;
    }
};