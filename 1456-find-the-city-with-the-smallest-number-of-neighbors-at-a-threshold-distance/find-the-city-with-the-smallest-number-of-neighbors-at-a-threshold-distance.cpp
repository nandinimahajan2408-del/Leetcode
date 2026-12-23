class Solution {
    void dodijkstrsalgo(int s,vector<int>&dis,vector<vector<pair<int,int>>>&adj){
        queue<pair<int,int>>q;//node,wt;
        q.push({s,0});
        dis[s]=0;

        while(!q.empty()){
            int node=q.front().first;
            int distance=q.front().second;
            q.pop();

            for(auto it:adj[node]){
                int adjnode=it.first;
                int adjwt=it.second;

                if(distance+adjwt<dis[adjnode]){
                    dis[adjnode]=distance+adjwt;
                    q.push({adjnode,dis[adjnode]});
                }
            }
        }
    }
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
      vector<vector<pair<int,int>>>adj(n);
      for(int i=0;i<edges.size();i++){
        adj[edges[i][0]].push_back({edges[i][1],edges[i][2]});
        adj[edges[i][1]].push_back({edges[i][0],edges[i][2]});
      }
      int mini=INT_MAX;
      int ans=-1;
      for(int source=0;source<n;source++){
        vector<int>dist(n,1e9);
        int cnt=0;
        dodijkstrsalgo(source,dist,adj);
        for(int i=0;i<n;i++){
            if(dist[i]<=distanceThreshold) cnt++;
        }
        if(mini>=cnt){
            mini=min(mini,cnt);
            ans=source;
        }
      }  
      return ans;
    }
};