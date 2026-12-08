class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> copy = nums;
        int n = nums.size();

        while(k--){
            for(int i = 0; i < n; i++){
                if(i > 0 && nums[i] > nums[i-1]){
                    copy[i] += 1;
                }
                if(i < n-1 && nums[i] <= nums[i+1]){
                    copy[i] -= 1;
                }
            }
            nums = copy;
        }
        return nums;
    }
};