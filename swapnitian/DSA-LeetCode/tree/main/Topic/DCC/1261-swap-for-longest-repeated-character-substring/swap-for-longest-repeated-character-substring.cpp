class Solution {
public:
    int maxRepOpt1(string text) {
        int n = text.size();
        vector<int> freq(26, 0);
        if(n == 2) return (text[0] == text[n-1]) ? 2 : 1;

        vector<int> pref(n, 0);
        pref[0] = 1;
        freq[text[0]-'a']++;
        for(int i = 1; i < n; i++){
            if(text[i] == text[i-1]) pref[i] = pref[i-1] + 1;
            else pref[i] = 1;

            freq[text[i]-'a']++;
        }
        vector<int> suff(n, 0);
        suff[n-1] = 1;

        for(int i = n-2; i >= 0; i--){
            if(text[i] == text[i+1]) suff[i] = suff[i+1] + 1;
            else suff[i] = 1;
        }

        for(auto it : pref) cout << it << " ";
        cout << endl;
        for(auto it : suff) cout << it << " ";

        int ans = max(pref[0], suff[n-1]);

        for(int i = 1; i < n-1; i++){
            if(text[i] != text[i-1]){
                if(text[i-1] == text[i+1]){
                    int score = pref[i-1] + suff[i+1];
                    int ch = text[i-1]-'a';
                    if(freq[ch] - pref[i-1] - suff[i+1] > 0) score++;

                    ans = max(ans, score); 
                }else{
                    int ch1 = text[i-1] - 'a';
                    int ch2 = text[i+1] - 'a';

                    int score1 = pref[i-1] + ((freq[ch1]-pref[i-1] > 0) ? 1 : 0);
                    int score2 = suff[i+1] + ((freq[ch2]-suff[i+1] > 0) ? 1 : 0);

                    ans = max(ans, max(score1, score2));
                }
            }
            ans = max(max(pref[i], suff[i]), ans);
        }

        return ans;
    }
};