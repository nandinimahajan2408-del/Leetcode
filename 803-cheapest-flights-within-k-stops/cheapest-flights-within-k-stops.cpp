class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        //int n=flights.size();
       vector<vector<pair<int,int>>>adj(n);
       //create adj list;
       for(int i=0;i<flights.size();i++){
        adj[flights[i][0]].push_back({flights[i][1],flights[i][2]});
       }
       vector<int>dis(n,1e9);
       dis[src]=0;
       queue<pair<int,pair<int,int>>>q;//stops,node
       q.push({0,{src,0}});

       
       while(!q.empty()){
        int stops=q.front().first;
        int node=q.front().second.first;
        int wt=q.front().second.second;
        q.pop();
        
         if(stops>k) continue;
          for(auto it:adj[node]){
            int adjnode=it.first;
            int adjwt=it.second;
             int tdis=wt+adjwt;
                if(tdis<dis[adjnode]&&stops<=k){
                dis[adjnode]=tdis;
                q.push({stops+1,{adjnode,dis[adjnode]}});  
                }
            }
       }
       return dis[dst]==1e9?-1:dis[dst];
    }
};