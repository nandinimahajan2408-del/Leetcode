class Solution {
    //use dijkstra's algo to find shortest path
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
       int n=grid.size();
       int m=grid[0].size();
        if(n==0||grid[0][0]!=0||grid[n-1][n-1]!=0) return -1;

       vector<vector<int>>vis(n,vector<int>(m,0));
       queue<pair<int,pair<int,int>>>q;
       vis[0][0]=1;
       q.push({1,{0,0}});

       vector<int>delrow={-1,-1,-1,0,0,1,1,1};
       vector<int>delcol={-1,0,1,-1,1,-1,0,1};

       while(!q.empty()){
        int steps=q.front().first;
        int row=q.front().second.first;
        int col=q.front().second.second;
        q.pop();

        if(row==n-1&&col==m-1) return steps;

        for(int i=0;i<8;i++){
            int r=row+delrow[i];
            int c=col+delcol[i];

            if(r>=0&&r<n&&c>=0&&c<m&&grid[r][c]==0&&vis[r][c]==0){
                vis[r][c]=1;
                q.push({steps+1,{r,c}});
            }
        }
       }
       return -1;
       
    }
};