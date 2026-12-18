class Solution {
using ll = long long;
public:
    long long countValidSubstrings(string s) {
        int n = s.size();
        ll total_substring = 1LL* n * (n+1) / 2LL;
        int prev_idx = -1;
        for(int i = 0; i <= n-3; i++){
            if(s[i] == 'a' && s.substr(i, 3) == "abc"){
                total_substring -= 1LL*(i-prev_idx)*(n-i-2);
                prev_idx = i;
            };
        }
        return total_substring;
    }
};