// DFS
class Solution {
   public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int orig = image[sr][sc];
        if (orig == color) return image;
        m = image.size();
        n = image[0].size();
        int dir[4][2] = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
        dfs(image, sr, sc, orig, color, dir);
        return image;
    }

   private:
    int m, n;
    void dfs(vector<vector<int>>& image, int r, int c, int orig, int color, int dir[4][2]) {
        if (r < 0 || r >= m || c < 0 || c >= n || image[r][c] != orig) return;

        image[r][c] = color;

        for (int i = 0; i < 4; i++) {
            int nr = r + dir[i][0];
            int nc = c + dir[i][1];
            dfs(image, nr, nc, orig, color, dir);
        }
    }
};