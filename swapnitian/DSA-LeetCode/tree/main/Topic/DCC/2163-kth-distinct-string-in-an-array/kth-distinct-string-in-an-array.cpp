class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();

        vector<pair<int,string>> v;
        unordered_map<string,int> mp;
        unordered_map<string,int> idx;

        for(int i = 0; i < n; i++){
            mp[arr[i]]++;

            idx[arr[i]] = i;
        }

        for(auto it : mp){
            if(it.second > 1) continue; 
        
            v.push_back({idx[it.first], it.first});
        }
        sort(v.begin(), v.end());

        if(k > v.size()) return "";

        return v[k-1].second;
    }
};