class Solution {
public:
    long long countValidSubstrings(string s) {
        int n = s.size();
        vector<int> idxa(n, -1);
        int idxb = -1;    

        int j = 0;

        long long ans = 0;
        for(int i = 0; i < n; i++){
            if(s[i] == 'a') idxa[i] = i;
            else if(i > 0) idxa[i] = idxa[i-1];

            if(s[i] == 'b') idxb = i;

            if(s[i] == 'c' && idxb != -1 && idxa[idxb] != -1){
                j = idxa[idxb] + 1;
            }
            ans += (i - j + 1);
        }

        return ans;
    }
};