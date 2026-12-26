class Solution {
    int solve(vector<int> &nums, int goal){
        if(goal < 0) return 0;
        int n = nums.size();

        int cnt = 0;
        int i = 0;
        int sum = 0;

        for(int j = 0; j < n; j++){
            sum += nums[j];

            while(i <= j && sum > goal){
                sum -= nums[i];
                i++;
            }
            cnt += (j-i+1);
        }
        return cnt;
    }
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

        return solve(nums, goal) - solve(nums, goal-1);
    }
};