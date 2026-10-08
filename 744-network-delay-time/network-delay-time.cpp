class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

        unordered_map<int, vector<pair<int, int>>> adj;//adj list

        for (auto& vec : times) {//make adj list

            int u = vec[0];
            int v = vec[1];
            int w = vec[2];

            adj[u].push_back({v, w});
        }

        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > pq;//min heap

        vector<int> result(n + 1, INT_MAX);//result vector

        result[k] = 0;
        pq.push({0, k});

        while (!pq.empty()) {

            int d = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            for (auto& vec : adj[node]) {

                int adjNode = vec.first;
                int wt = vec.second;

                if (d + wt < result[adjNode]) {//edge relaxation

                    result[adjNode] = d + wt;
                    pq.push({result[adjNode], adjNode});
                }
            }
        }

        int maxi = INT_MIN;

        for (int i = 1; i <= n; i++) {//pick maximum time to reach the node

            if (result[i] == INT_MAX)
                return -1;

            maxi = max(maxi, result[i]);
        }

        return maxi;
    }
};