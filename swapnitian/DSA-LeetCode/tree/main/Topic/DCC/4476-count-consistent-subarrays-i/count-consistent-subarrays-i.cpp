class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        for(int i = 0; i < n; i++){
            int bit = (1 << 10) - 1;
            int mini = 101;
            for(int j = i; j < n; j++){
                mini = min(mini, nums[j]);
                bit = bit & nums[j];
                if(bit == mini) cnt++;
            }
        }
        return cnt;
    }
};