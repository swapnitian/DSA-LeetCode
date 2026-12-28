class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = s.size();

        long long cnt = 0;
        for(int i = n-1; i >= 0; i--){
            cnt += shifts[i];

            s[i] = char('a' + (s[i]-'a' + cnt%26 + 26)%26);
        }

        return s;
    }
};