class Solution {
using ll = long long;
public:
    long long countValidSubstrings(string s) {
        int n = s.size();
        int j = 0;
        ll ans = 0;
        for(int i = 0; i <= n-3; i++){
            if(s[i] == 'a' && s.substr(i, 3) == "abc"){
                ll len = (i+2) - j;
                ll substrings = (len)*(len+1) /2;
                ans = (j != 0) ? ans + substrings - 1 : ans + substrings;
                j = i+1;
            }
        }
        ans = (j == 0) ? ans + 1LL*(n-j)*(n-j+1)/2LL : ans - 1 + 1LL*(n-j)*(n-j+1)/2LL;
        return ans;
    }
};