class Solution {
    using ll = long long;
public:
    int minimumLines(vector<vector<int>>& stockPrices) {
        int n = stockPrices.size();
        if(n == 1) return 0;

        sort(stockPrices.begin(), stockPrices.end());

        ll lines = 1;

        for(int i = 1; i < n-1; i++){
            ll x1 = stockPrices[i-1][0]; ll y1 = stockPrices[i-1][1];
            ll x2 = stockPrices[i][0];   ll y2 = stockPrices[i][1];
            ll x3 = stockPrices[i+1][0]; ll y3 = stockPrices[i+1][1];
            ll diff1 = 1LL*(y2-y1)*(x3-x2);
            ll diff2 = 1LL*(y3-y2)*(x2-x1);
        
            if(diff1 != diff2) lines++;
        }
        return lines;
    }
};