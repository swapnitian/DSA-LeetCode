class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return 1;

        int cnt = (nums[0] >= nums[1]) ? 1 : 0;

        for(int i = 1; i < n-1; i++){
            int avg = (nums[i-1] + nums[i+1]);

            if(nums[i]*2 >= avg) cnt++;

        }

        cnt = (nums[n-1] >= nums[n-2]) ? cnt+1 : cnt+0;
        return cnt;
    }
};