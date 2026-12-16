class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n = rain.size();
        int cntA = 0; int cntB = 0;
        vector<string>ans(n);

        for(int i = 0; i < n; i++){
            if(i < n-1 && rain[i] == 1 && rain[i] == rain[i+1]){
                if(cntA > cntB) {
                    ans[i] = "Bob";
                    cntB++;
                }else{
                    ans[i] = "Alice";
                    cntA++;
                }
            }else if(rain[i] == 1){
                ans[i] = "Bob";
                cntB++;
            }else {
                ans[i] = "None";
            }
        }

        return ans;
    }
};