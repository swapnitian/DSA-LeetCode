class Solution {
    int solve(vector<vector<int>> grid){
        int m = grid.size();
        int n = grid[0].size();
    
        int cnt = 0;

        for(int i = 1; i < m; i++){
            for(int j = 1; j < n-1; j++){
                if(grid[i][j] == 1 && grid[i-1][j] >= 1){
                    grid[i][j] = min(grid[i-1][j-1], grid[i-1][j+1]) + 1;
                    cnt += (grid[i][j] - 1);
                }
            }
        }
        return cnt;
    }
public:
    int countPyramids(vector<vector<int>>& grid) {
        int cnt1 = solve(grid);

        reverse(begin(grid), end(grid));

        cnt1 += solve(grid);

        return cnt1;       
    }
};