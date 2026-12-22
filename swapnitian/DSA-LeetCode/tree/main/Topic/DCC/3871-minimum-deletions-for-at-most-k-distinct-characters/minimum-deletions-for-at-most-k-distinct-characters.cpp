class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int> freq(26, 0);
        int pres = 0;
        
        for(int i = 0; i < n; i++){
            if(freq[s[i]-'a'] == 0) pres++;

            freq[s[i]-'a']++;
        }

        if(pres <= k) return 0;

        sort(freq.begin(), freq.end());

        int del = 0;
        for(int i = 0; i < 26; i++){
            if(freq[i] == 0) continue;

            del += freq[i];
            pres--;
            if(pres <= k) break;
        }
        return del;
    }
};