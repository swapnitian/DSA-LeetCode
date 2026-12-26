class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> bulb(101, 0);
        int n = bulbs.size();

        for(int i = 0; i < n; i++){
            bulb[bulbs[i]] = !bulb[bulbs[i]];
        }
        vector<int> ans;
        for(int i = 1; i < 101; i++){
            if(bulb[i]) ans.push_back(i);
        }

        return ans;
    }
};