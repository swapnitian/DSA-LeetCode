class Solution {
public:
    int maxFrequency(vector<int>& nums, int k, int numOperations) {
        //   this problem can be done by prefix and diff array techno=qiue
        // right now we will slve by diff array 

        int n = nums.size();
        int maxi = *max_element(nums.begin(), nums.end()) + k;

        vector<int> diff(maxi+2, 0);
        unordered_map<int,int> freq;
        // here the concept we use as we have range for each value 

        for(int i = 0; i < n; i++){
            freq[nums[i]]++;

            int l = max(0, nums[i]-k);
            int r = nums[i]+k;

            diff[l] += 1;
            diff[r+1] -= 1;
        }

        // now take prefix so we get actual idea how much we want operations
        int ans = 0;
        for(int i = 0; i <= maxi; i++){
            diff[i] += (i > 0) ? diff[i-1] : 0;

            int target_freq = freq[i]; // freq that is already present in nums
            int required = diff[i] - target_freq;

            int max_possible = min(numOperations, required);

            ans = max(ans, max_possible + target_freq);
        }

        return ans;
    }
};