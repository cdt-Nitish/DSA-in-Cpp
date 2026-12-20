class Solution {
private:
    void dfs(vector<vector<int>>& image, int sr, int sc, int color,int prevColor) {
        image[sr][sc] = color;
        int drow[] = {-1, 0, +1, 0};
        int dcol[] = {0, -1, 0, +1};
        
        for (int i = 0; i < 4; i++) {
            int nrow = sr + drow[i];
            int ncol = sc + dcol[i];

            if (nrow < 0 || nrow >= image.size() || ncol < 0 || ncol >= image[0].size() || image[nrow][ncol] != prevColor )
                continue;
            if (image[nrow][ncol] == prevColor) {
                dfs(image, nrow, ncol, color, prevColor);
            }
        }
    }

public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,int color) {
        
        int prevColor = image[sr][sc];
        if (prevColor == color) return image;
       
        vector<vector<int>> CopyImg=image;
        dfs(CopyImg, sr, sc, color, prevColor);

        return CopyImg;
    }
};