class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        int idx = 0;

        for(int i = 0; i < n; i++){
            if(idx == s.size()) return true;

            int len = words[i].size();

            if(s.substr(idx, len) != words[i]) return false;
            else idx += len;
        }
        return (idx != s.size()) ? false : true;
    }
};