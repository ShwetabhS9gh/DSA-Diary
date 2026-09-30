class Solution {
public://safe node has all outgoing paths going to a terminal node ,directly or eventually(koi non-terminals ka loop me na phase)
    //terminal node :no outgoing path
    //directed graph:cycle check using dfs
    bool isCycleDFS(vector<vector<int>>& graph,vector<bool> &visited,vector<bool> &inRecursion,int u){
        visited[u]=true;
        inRecursion[u]=true;
        for(int v:graph[u]){
            if(visited[v]==false && isCycleDFS(graph,visited,inRecursion,v) ){
                return true;
            }else if(inRecursion[v]==true){
                return true;
            }
        }inRecursion[u]=false;
        return false;

    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<bool>visited(n,false);
        vector<bool>inRecursion(n,false);
        for(int i=0;i<n;i++){
            if(!visited[i]){
                isCycleDFS(graph,visited,inRecursion,i);
            }
        }vector<int>safeNodes;
        for(int i = 0; i < n; i++) {
            if(inRecursion[i]==false) {
            safeNodes.push_back(i);
        }
        }
        return safeNodes;

    }
};