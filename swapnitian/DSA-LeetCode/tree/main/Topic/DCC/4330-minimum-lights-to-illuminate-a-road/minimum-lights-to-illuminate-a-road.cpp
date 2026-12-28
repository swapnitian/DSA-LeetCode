class Solution {
using ll = long long;
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<ll> diff(n, 0);
        diff[0] = lights[0];
        for(int i = 1; i < n; i++){
            diff[i] = lights[i] - lights[i-1];
        }

        for(int i = 0; i < n; i++){
            if(lights[i] == 0) continue;

            ll l = max(0, i-lights[i]);
            ll r = min(n-1, i+lights[i]);

            diff[l] += lights[i];
            if(r < n-1){
                diff[r+1] -= lights[i];
            }
        }
        for(int i = 1; i < n; i++){
            diff[i] = diff[i] + diff[i-1];
        }
        int cnt = 0;
        for(int i = 0; i < n; i++){
            if(diff[i] == 0){
                i = i+2;
                cnt++;
            }
        }
    
        return cnt;
    }
};