class Solution {
public:
    void dfs(vector<vector<int>>& image,int i,int j,int orgColor,int newColor){
        int n=image.size();
        int m=image[0].size();
        if(i<0||j<0||i>=n||j>=m||image[i][j]!=orgColor||orgColor==newColor) return;
        image[i][j]=newColor;
        dfs(image,i-1,j,orgColor,newColor);//top
        dfs(image,i+1,j,orgColor,newColor);//bottom
        dfs(image,i,j-1,orgColor,newColor);//left
        dfs(image,i,j+1,orgColor,newColor);//right

    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        dfs(image,sr,sc,image[sr][sc],color);
        return image;
    }
};