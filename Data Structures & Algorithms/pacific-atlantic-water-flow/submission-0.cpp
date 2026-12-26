class Solution {
    int m, n;
    int dir[4][2] = {{0, -1}, {0, 1}, {-1, 0}, {1, 0}};

    void dfs(
        int r, int c,
        vector<vector<bool>>& reachable,
        vector<vector<int>>& heights
    ){
        reachable[r][c] = true;
        for(auto& d: dir){
            int row = r + d[0];
            int col = c + d[1];

            if(
                row >= 0 && row < m &&
                col >= 0 && col < n &&
                !reachable[row][col] &&
                heights[row][col] >= heights[r][c]
            ){
                dfs(row, col, reachable, heights);
            }
        }
    }
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        m = heights.size();
        n = heights[0].size();
        
        vector<vector<bool>> pacific(m, vector<bool>(n, false));
        vector<vector<bool>> atlantic(m, vector<bool>(n, false));

        for(int i=0; i<m; i++){
            dfs(i, 0, pacific, heights);
            dfs(i, n-1, atlantic, heights);
        }

        for(int j=0; j<n; j++){
            dfs(0, j, pacific, heights);
            dfs(m-1, j, atlantic, heights);
        }

        vector<vector<int>> res;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(pacific[i][j] && atlantic[i][j])
                    res.push_back({i, j});
            }
        }

        return res;
    }
};
