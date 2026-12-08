class Solution {//if cycle is present return false;

bool dfs(int node,vector<vector<int>>&adj,vector<int>&visited){
    visited[node]=1;

    for(auto it:adj[node]){
        if(visited[it]==1) return true;

        if(visited[it]==0){
            if(dfs(it,adj,visited)){
            return true;
            }
        }
    }
    visited[node]=2;
    return false;
}
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses);

        for(int i=0;i<prerequisites.size();i++){
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }

        vector<int>visited(numCourses,0);

        for(int i=0;i<numCourses;i++){
            if(visited[i]==0){
                if(dfs(i,adj,visited)==true) return false;
            }
        }
        return true;
    }
};
