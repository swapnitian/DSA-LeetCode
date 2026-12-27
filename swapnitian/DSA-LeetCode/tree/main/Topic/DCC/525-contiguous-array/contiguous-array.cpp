class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int,int> mp;
        unordered_map<int,int> idx;

        mp[0] = 1;
        idx[0] = -1;
        int sum = 0;
        int ans = 0;
        for(int i = 0; i < n; i++){
            sum = (nums[i] == 1) ? sum+2 : sum-2;

            int val = sum - 0;

            if(mp.find(val) != mp.end()){
                ans = max(ans,  i-idx[val]);
            }
            if(idx.find(val) == idx.end()) idx[val] = i;
            mp[sum]++;
        }

        return ans;
    }
};