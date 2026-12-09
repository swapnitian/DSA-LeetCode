class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings){
        int n = s.size();
        int l = sub.size();

        map<char, unordered_set<char>> mp;
        for(auto it : mappings){
            mp[it[0]].insert(it[1]);
        }

        for(int i = 0; i <= n-l; i++){
            bool found = true;
            for(int j = 0; j < l; j++){
                if(s[i+j] == sub[j]) continue;

                if(!mp[sub[j]].count(s[i+j])) {
                    found = false;
                    break;
                }
                
            }
            if(found) return true;
        }
        return false;
    }   
};