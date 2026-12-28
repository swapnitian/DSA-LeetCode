class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.size();
        vector<int> diff(n, 0);

        for(auto it : shifts){
            int l = it[0];
            int r = it[1];

            diff[l] += (it[2] == 1) ? 1 : -1;

            if(r+1 < n){
                diff[r+1] += (it[2] == 1) ? -1 : 1;
            } 
        }
        for(int i = 1; i < n; i++) diff[i] = diff[i] + diff[i-1];
        for(int i = 0; i < n; i++) cout << diff[i] << " ";

        for(int i = 0; i < n; i++){
            s[i] = char('a' + (s[i]-'a' + diff[i]%26 + 26)% 26);
        }
        return s;
    }
};