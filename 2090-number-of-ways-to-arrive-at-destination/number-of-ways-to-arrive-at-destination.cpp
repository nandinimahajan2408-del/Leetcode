class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
     vector<int>ways(n,0);
     priority_queue<pair<long long, int>,vector<pair<long long, int>>, greater<pair<long long, int>>>pq;
     vector<long long>dis(n,LLONG_MAX);
     vector<vector<pair<int,int>>>adj(n);
     for(auto it:roads){
        adj[it[0]].push_back({it[1],it[2]});
        adj[it[1]].push_back({it[0],it[2]});
     }
     int MOD=1000000007;
       dis[0]=0;
       ways[0]=1;
       pq.push({0,0});

       while(!pq.empty()){
        long long curdis=pq.top().first;
        int node=pq.top().second;
        pq.pop();

        if(curdis!=dis[node]) continue;

        for(auto it:adj[node]){
            int adjnode=it.first;
            long long adjdis=it.second;

            if(curdis+adjdis<dis[adjnode]){
                dis[adjnode]=curdis+adjdis;
                ways[adjnode]=ways[node];
                pq.push({adjdis+curdis,adjnode});
            }else if(curdis+adjdis==dis[adjnode]){
                ways[adjnode]=(ways[node]+ways[adjnode])%MOD;
            }
        }
       } 
       return ways[n-1];
    }
};