class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int additionalRocks) {
        int n = capacity.size();
        int maxcapacitybags = 0;

        vector<int> required;

        for(int i = 0; i < n; i++){
            if(capacity[i]-rocks[i] != 0) required.push_back(capacity[i]-rocks[i]);
            else maxcapacitybags++;
        }

        sort(required.begin(), required.end());

        for(int i = 0; i < (int)required.size(); i++){
            if(additionalRocks >= required[i]){
                additionalRocks -= required[i];
                maxcapacitybags++;
            }
        }

        return maxcapacitybags;
    }
};