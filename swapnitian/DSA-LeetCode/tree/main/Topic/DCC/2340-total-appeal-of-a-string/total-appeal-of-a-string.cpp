class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> lastidx(26, -1);
        long long ans = 0;
        for(int i = 0; i < n; i++){
            if(lastidx[s[i]-'a'] == -1){
                ans += 1LL*(i+1)*(n-i);
            }else{
                ans += 1LL*(i - lastidx[s[i]-'a'])*(n-i);
            }
            lastidx[s[i]-'a'] = i;
        }

        return ans;
    }
};