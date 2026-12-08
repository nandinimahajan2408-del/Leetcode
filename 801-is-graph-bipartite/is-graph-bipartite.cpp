class Solution {
    bool bfs(vector<vector<int>>&adj,int node,vector<int>&color){
        queue<int>q;
        q.push(node);

        while(!q.empty()){
            int node=q.front();
            q.pop();

            for(auto it:adj[node]){
                if(color[it]==-1){
                    color[it]=!color[node];
                    q.push(it);
                }else if(color[it]==color[node]) return false;
            }
        }
        return true;
    }
public:
    bool isBipartite(vector<vector<int>>& graph) {
      //try to fit in two set means give two color such that no adj node have same color
      //adj is given
      int n=graph.size();
      vector<int>color(n,-1);
      for(int i=0;i<n;i++){
        if(color[i]==-1){
            if(bfs(graph,i,color)==false) return false;
        }
      }
      return true;  
    }
};