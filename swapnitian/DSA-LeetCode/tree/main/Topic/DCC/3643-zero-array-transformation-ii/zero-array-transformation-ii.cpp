class Solution {
    bool check(vector<int> &diff, vector<int>& nums){
        int n = diff.size();

        for(int i = 0; i < n; i++) diff[i] += (i > 0) ? diff[i-1] : 0;

        for(int i = 0; i < n; i++){
            if(nums[i] == 0) continue;

            if(diff[i] < nums[i]) return false;
        }

        return true;
    }
public:
    int minZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();

        int st = 0; int end = queries.size();
        int ans = queries.size()+1;
        while(st <= end){
            int k = st + (end-st)/2;

            vector<int> diff(n, 0);
            for(int idx = 0; idx < k; idx++){
                int l = queries[idx][0];
                int r = queries[idx][1];

                diff[l] += queries[idx][2];

                if(r+1 < n){
                    diff[r+1] -= queries[idx][2]; 
                }
            }

            if(check(diff, nums)){
                ans = min(k, ans);
                end = k-1;
            }else st = k+1;
        }

        return (ans == queries.size()+1) ? -1 : ans;
    }
};