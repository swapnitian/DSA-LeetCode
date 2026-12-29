class Solution {
public:
    int maxFrequency(vector<int>& nums, int k, int numOperations) {
        int n = nums.size();
        map<int,int> range;
        unordered_map<int,int> freq;

        for(int i = 0; i < n; i++){
            int l = max(0, nums[i]-k);
            int r = nums[i]+k;

            range[l]++;

            range[r+1]--;

            freq[nums[i]]++;
            range[nums[i]] += 0;
        }
        int cum_sum = 0;
        int ans = 1;
        for(auto it : range){
            int target = it.first;

            it.second += cum_sum;

            int target_freq = freq[target];
            int required = it.second - target_freq;

            int max_possible = min(required, numOperations);

            ans = max(ans, target_freq+max_possible); 

            cum_sum = it.second;
        }

        return ans;
    }
};