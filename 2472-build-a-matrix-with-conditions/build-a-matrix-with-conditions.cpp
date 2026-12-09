class Solution {
    vector<int> toposort(vector<vector<int>>&condition,int k){
        vector<int>ans;
        vector<int>indegree(k+1,0);
        vector<vector<int>>adj(k+1);
        //calculate indegree

        for(auto it:condition){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        queue<int>q;//node;
        for(int i=1;i<=k;i++){
            if(indegree[i]==0) q.push(i);
        }

        while(!q.empty()){
            int node=q.front();
            q.pop();
            ans.push_back(node);

            for(auto it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0) q.push(it);
            }
        }
        if((int)ans.size()!=k) return{};
        return ans;
    }
public:
    vector<vector<int>> buildMatrix(int k, vector<vector<int>>& rowConditions, vector<vector<int>>& colConditions) {
      //solve it by topological sort for row at once and once again for col
      //solve toposort by bfs
      //calculate first indegree
      vector<int>row=toposort(rowConditions,k);
      vector<int>col=toposort(colConditions,k);

      if(row.empty()||col.empty()) return{};

      vector<int>r(k+1,0),c(k+1,0);
      for(int i=0;i<k;i++){
        r[row[i]]=i;
        c[col[i]]=i;
      }
      vector<vector<int>>ans(k,vector<int>(k,0)) ;

      for(int i=1;i<=k;i++){
        int row=r[i];
        int col=c[i];
        ans[row][col]=i;
      }
      return ans;
    }
};