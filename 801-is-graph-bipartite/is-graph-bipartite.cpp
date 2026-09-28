class Solution {
public:
//dfs ,color,check adjacency if color matches return false,or different color it different
//call for every unvisitred node in the dfs

    bool checkBipartiteDFS(vector<vector<int>> &adj,int curr,vector<int> &color,int currColor){
        color[curr]=currColor;
        for(int v:adj[curr]){
            if(color[v]==color[curr]){
                return false;
            }if(color[v]==-1){
                int colorOfV=1-currColor;
                if(!checkBipartiteDFS(adj,v,color,colorOfV)){
                return false;
            }
            }
        }return true;

    }
    bool isBipartite(vector<vector<int>>& adj) {
        vector<int> color(adj.size(),-1);//no node colored in the start
        //red=1
        //blue=0
        int n = adj.size();
        for(int i=0;i<n;i++){
            if(color[i]==-1){
                if(!checkBipartiteDFS(adj,i,color,1)){
                    return false;
                }
            }
        }return true;
    }
};