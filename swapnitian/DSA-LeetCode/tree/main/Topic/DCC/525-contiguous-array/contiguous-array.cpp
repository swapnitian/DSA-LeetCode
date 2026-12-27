class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int,int> idx;

        idx[0] = -1;
        int sum = 0;
        int ans = 0;
        for(int i = 0; i < n; i++){
            sum = (nums[i] == 1) ? sum+2 : sum-2;

            int val = sum - 0;

            if(idx.find(val) != idx.end()){
                ans = max(ans,  i-idx[val]);
            }else if(idx.find(val) == idx.end()) idx[sum] = i;
        }

        return ans;
    }
};