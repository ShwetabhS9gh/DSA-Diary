class Solution {
public: 
    int manhattan(vector<vector<int>>& points,int p1,int p2){
        return(abs(points[p1][0]-points[p2][0])+abs(points[p1][1]-points[p2][1]));
    }
    int minCostConnectPoints(vector<vector<int>>& points) {
        //PQ -minheap
        int n=points.size();
        int mstCost=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<bool>mstSet(n,false);
        pq.push({0,0});//add {weight,node}
        while(pq.size()>0){
            auto p=pq.top();
            int wt=p.first;
            int node=p.second;
            pq.pop();
            if(!mstSet[node]==false){
                continue;
            }mstSet[node]=true;
            mstCost+=wt;
            for(int i=0;i<n;i++){
                if(!mstSet[i]){
                    int edgeWT=manhattan(points,node,i);
                    pq.push({edgeWT,i});
                }
            }
        }
        return mstCost;//minCost
    }
};