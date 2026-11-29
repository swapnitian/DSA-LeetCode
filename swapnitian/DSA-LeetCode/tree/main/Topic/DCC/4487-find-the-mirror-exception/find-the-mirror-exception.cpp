class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> st(nums.begin(), nums.end());

        for(int i = 0; i < n; i++){
            string val = to_string(nums[i]);

            reverse(val.begin(), val.end());

            int num = stoi(val);
            if(st.find(num) == st.end()) return nums[i];
        }

        return -1;
    }
};