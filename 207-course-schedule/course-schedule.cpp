class Solution {
bool dfs(int node,vector<int>& visited, vector<vector<int>>& adj) {
        visited[node] = 1;

        // Explore every adjacent vertex.
        for (int neighbor : adj[node]) {
            if (visited[neighbor]==1) {
                return true;
            }
            if (visited[neighbor]==0) {
                if (dfs(neighbor, visited, adj)) {
                    return true;
                }
            } 
        }

        visited[node]=2;
        // No cycle found through current DFS path.
        return false;
    }
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses);

        for(auto it:prerequisites){
            adj[it[1]].push_back(it[0]);
        }    
        vector<int> visited(numCourses, 0);

        // Start DFS from every component.
        for (int node = 0; node < numCourses; node++) {
            if (visited[node]==0) {
                if (dfs(node, visited, adj)) {
                    return false;
                }
            }
        }
        return true;
    }
};
