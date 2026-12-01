class Solution {
public:
    vector<int> dx = {-1,0,1,0};
    vector<int> dy = {0,1,0,-1};
    vector<vector<int>> vis;
    int m, n;

    void dfs (int r, int c, vector<vector<char>>& grid){
        vis[r][c] = 1;
        for (int i = 0; i < 4; i++){
            int nr = r + dx[i];
            int nc = c + dy[i];

            if (nr >= 0 && nr < m&&
                nc >= 0 && nc < n &&
                grid[nr][nc] == '1' && 
                !vis[nr][nc]){
                    dfs (nr, nc, grid);
                }

        }

       

    }

    int numIslands(vector<vector<char>>& grid) {
        m = grid.size();
        n = grid[0].size();

        vis.assign(m, vector<int>(n, 0));
        int islands = 0;

        for (int i = 0; i < m; i++){
            for (int j = 0; j < n; j++){
                if (grid[i][j] == '1' && !vis[i][j]){
                    islands ++;
                    dfs(i, j, grid);
                }
            }
        }
        return islands;


        
    }
};
