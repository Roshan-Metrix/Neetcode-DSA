class Solution {
int dirs[4][2] = {{0,1},{0,-1},{1,0},{-1,0}};
public:
    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size(), cols = grid[0].size();
        int islands = 0;
        for(int r = 0; r < rows; r++){
            for(int c = 0; c < cols; c++){
                if(grid[r][c] == '1'){
                bfs(grid, r, c);
                islands++;
                }
            }
        }
        return islands;
    }
private:
    void bfs(vector<vector<char>>& grid, int r, int c){
        queue<pair<int, int>> q;
        grid[r][c] = '0';
        q.emplace(r, c);

        while(!q.empty()){
            auto [f, s] = q.front();
            q.pop();

            for(int i = 0; i < 4; i++){
                int nr = f + dirs[i][0];
                int nc = s + dirs[i][1];

                if(nr >= 0 && nc >= 0 && nr < grid.size() && nc < grid[0].size() && grid[nr][nc] == '1'){
                    q.emplace(nr, nc);
                    grid[nr][nc] = '0';
                }
            }
        }
    }
};
