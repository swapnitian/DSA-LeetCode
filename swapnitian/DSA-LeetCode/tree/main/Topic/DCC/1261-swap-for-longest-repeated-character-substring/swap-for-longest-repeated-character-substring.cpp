class Solution {
public:
    int maxRepOpt1(string text) {
        // S L I D I N G _ W I N D O W

        int n = text.size();
        vector<int> freq(26, 0);
        for(int i = 0; i < n; i++){
            freq[text[i]-'a']++;
        }
        int ans = 1;
        for(char ch = 'a'; ch <= 'z'; ch++){
            int i = 0; int j = 0;
            int diff_char = 0;

            while(j < n){
                if(text[j] != ch) diff_char++;

                while(diff_char > 1){
                    if(text[i] != ch) diff_char--;
                    i++;
                }
                int score = j-i+1;
                ans = max(ans, min(score, freq[ch-'a']));  
                j++;
            }
        }
        return ans;
    }
};