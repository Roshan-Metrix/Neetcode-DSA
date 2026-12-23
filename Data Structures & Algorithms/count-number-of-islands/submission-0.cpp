class Solution {
    int dirs[4][2] = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

   public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int islands = 0;
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if(grid[r][c] == '1'){
                dfs(grid, r, c);
                islands++;
                }
            }
        }
        return islands;
    }

   private:
    void dfs(vector<vector<char>>& grid, int r, int c) {
        if (r < 0 || c < 0 || r >= grid.size() || c >= grid[0].size() || grid[r][c] == '0') {
            return;
        }

        grid[r][c] = '0';
        for (int i = 0; i < 4; i++) {
            dfs(grid, r + dirs[i][0], c + dirs[i][1]);
        }
    }
};
