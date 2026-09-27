class Solution {
public:
    bool isCycle(int src,vector<int> &vis,vector<int> &recPath,vector<vector<int>>& edges){
        vis[src]=true;
        recPath[src]=true;
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            if(src==u){
                if(!vis[v]){
                    if(isCycle(v, vis, recPath, edges)){
                    return true;
                    }
                }
            else if(recPath[v]){
        return true;
        }
        }
        }recPath[src]=false;
        return false;
    }
    void topoSort(int src,vector<int> &vis,stack<int> &s,vector<vector<int>> &edges){
        vis[src]=true;
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            if(src==u){
                if(!vis[v]){
                    topoSort(v,vis,s,edges);
                }
            }
    }s.push(src);
    }
    vector<int> findOrder(int n, vector<vector<int>>& edges) {
        vector<int>vis(n,false);
        vector<int>recPath(n,false);
        vector<int>ans;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(isCycle(i,vis,recPath,edges)){
                    return {};//cycle exists ,return an empty answer
                }
            }
        }//if no cycle exists:perform Topological sort as such:
        stack<int> s;
        vis.assign(n,false);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                topoSort(i,vis,s,edges);
            }
        }
        while(s.size()>0){
            ans.push_back(s.top());
            s.pop();
        }reverse(ans.begin(), ans.end());
        return ans;
    }
};