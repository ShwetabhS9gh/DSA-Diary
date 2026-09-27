class Solution {
public:
void dfs(int i,int j,vector<vector<bool>> &vis,vector<vector<int>>& grid){
    int n=grid.size();
    if(i<0||i>=n||j<0||j>=grid[0].size()||grid[i][j]==0||vis[i][j]==true)return;
    vis[i][j]=true;
    //make calls for top bottom right and left
    dfs(i+1,j,vis,grid);
    dfs(i-1,j,vis,grid);
    dfs(i,j+1,vis,grid);
    dfs(i,j-1,vis,grid);

}

    int numEnclaves(vector<vector<int>>& grid) {
        vector<vector<bool>>vis(grid.size(),vector<bool>(grid[0].size(),false));
        int count=0;
        int n=grid.size();
        for(int i=0;i<n;i++){
            dfs(i,0,vis,grid);
        }for(int i=0;i<n;i++){
            dfs(i,grid[0].size()-1,vis,grid);
        }for(int j=0;j<grid[0].size();j++){
            dfs(0,j,vis,grid);
        }for(int j=0;j<grid[0].size();j++){
            dfs(grid.size()-1,j,vis,grid);
        }
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1 && vis[i][j]==false){
                    count++;
                }
            }
        }return count;
    }
};