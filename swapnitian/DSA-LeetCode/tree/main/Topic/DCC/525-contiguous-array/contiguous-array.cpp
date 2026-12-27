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

            if(idx.find(sum) != idx.end()){
                ans = max(ans,  i-idx[sum]);
            }else if(idx.find(sum) == idx.end()) idx[sum] = i;
        }

        return ans;
    }
};