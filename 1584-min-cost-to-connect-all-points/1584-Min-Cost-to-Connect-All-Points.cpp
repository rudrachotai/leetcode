class Solution {
public:
   
    int minCostConnectPoints(vector<vector<int>>& points) {
       int n = points.size();
       priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
       vector<vector<pair<int, int>>> adj(n);
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                int dist = abs(points[i][0] - points[j][0]) + 
                           abs(points[i][1] - points[j][1]);
                adj[i].push_back({dist, j});
                adj[j].push_back({dist, i});
            }
        }
        vector<bool> visited(n, false);
        pq.push({0,0});
        
        int mindist = 0;
        int connected = 0;
        while(pq.size()!=0 && connected<n){
           pair<int, int> p = pq.top();
           pq.pop();
           int node = p.second;
           int dist = p.first;
           if(visited[node]) continue;
           visited[node] = 1;
           mindist+=dist;
           connected++;
           for(int i=0;i<adj[node].size();i++){
            pair<int, int> p1 = adj[node][i];
            int neigh = p1.second;
            int dist = p1.first;
            if(!visited[neigh]) {
                pq.push({dist,neigh});
                
            }
           } 
        }
        return mindist;
    }
};