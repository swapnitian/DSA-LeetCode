class Solution {
    void digitsum(vector<int> &sum, vector<int> &nums){
        int n = nums.size();

        for(int i = 0; i < n; i++){
            int num = nums[i];
            int val = 0;
            while(num > 0){
                int dig = num%10;
                num /= 10;
                val += dig;
            }
            sum.push_back(val);
        }
    }
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        vector<int> sum;
        digitsum(sum, nums);

        unordered_map<int,int> mp;
        long long ans = 0;

        for(int i = 0; i < n; i++){
            if(i - d >= 0) mp[sum[i-d]]++;

            ans += mp[sum[i]];
        }
        
        return ans;
    }
};