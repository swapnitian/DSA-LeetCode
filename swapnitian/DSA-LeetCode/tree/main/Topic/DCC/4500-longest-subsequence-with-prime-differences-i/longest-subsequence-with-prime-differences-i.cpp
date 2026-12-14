class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        // if(n == 2) return 0;

        return (n&1) ? (n/2 + 1) : (n/2);
    }
};