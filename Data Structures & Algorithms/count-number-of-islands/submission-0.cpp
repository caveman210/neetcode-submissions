class Solution {
public:
    void bfs(
        int r, int c,
        vector<vector<char>> &grid, 
        vector<vector<int>> &vis)
        {
            vis[r][c] = 1;
            queue<pair<int, int>> q;
            q.push({r, c});

            int m = grid.size();
            int n = grid[0].size();

            while(!q.empty()){
                int row = q.front().first;
                int col = q.front().second;
                q.pop();

                for(int delrow = -1; delrow < 2; delrow ++){
                    for(int delcol = -1; delcol < 2; delcol ++){
                        if(delcol == delrow || delcol == -(delrow))
                            continue;
                        int nrow = row + delrow;
                        int ncol = col + delcol;
                        if(
                            nrow >= 0 && nrow < m &&
                            ncol >= 0 && ncol < n &&
                            grid[nrow][ncol] == '1' &&
                            !vis[nrow][ncol]
                        ){
                            vis[nrow][ncol] = 1;
                            q.push({nrow, ncol});
                    }
                }
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int r = grid.size();
        int c = grid[0].size();
        vector<vector<int>> vis(r, vector(c, 0));

        int cnt = 0;

        for(int i=0; i<r; i++){
            for(int j=0; j<c; j++){
                if(!vis[i][j] && grid[i][j] == '1'){
                    bfs(i, j, grid, vis);
                    cnt++;
                }
            }
        }

        return cnt;
    }
};
