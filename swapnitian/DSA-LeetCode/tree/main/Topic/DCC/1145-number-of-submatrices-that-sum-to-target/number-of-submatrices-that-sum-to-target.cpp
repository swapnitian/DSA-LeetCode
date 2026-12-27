class Solution {
public:
    int numSubmatrixSumTarget(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        for(int i = 0; i < m; i++){
            for(int j = 1; j < n; j++){
                matrix[i][j] += matrix[i][j-1];
            }
        }
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                cout << matrix[i][j] << " ";
            }
            cout << endl;
        }

        int ans = 0;
        
        for(int st_col = 0; st_col < n; st_col++){
            for(int j = st_col; j < n; j++){
                unordered_map<int,int> mp;
                mp[0] = 1;
                int sum = 0;
                for(int i = 0; i < m; i++){
                    sum += matrix[i][j] - ((st_col == 0) ? 0 : matrix[i][st_col-1]);

                    int val = sum - target;
                    if(mp.find(val) != mp.end()){
                        ans += mp[val];
                    }
                    mp[sum]++;
                }
            }
        }
        return ans;
    }
};