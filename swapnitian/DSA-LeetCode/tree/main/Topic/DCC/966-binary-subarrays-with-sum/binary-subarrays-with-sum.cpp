class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n = nums.size();

        int curr_sum = 0;
        int cnt_zero = 0;
        int ans = 0;
        int i = 0;
        for(int j = 0; j < n; j++){
            curr_sum += nums[j];

            while(i < j && (nums[i] == 0 || curr_sum > goal)){
                curr_sum -= nums[i];

                cnt_zero = (nums[i] == 0) ? cnt_zero + 1 : 0;

                i++;
            }

            if(curr_sum == goal)
                ans += 1 + cnt_zero;
            
        }

        return ans;
    }
};