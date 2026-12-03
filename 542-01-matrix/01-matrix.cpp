class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();

        queue<pair<int,pair<int,int>>>q;
        vector<vector<int>>ans(n,vector<int>(m,-1));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0){
                    ans[i][j]=0;
                 q.push({0,{i,j}});
            }
            }
        }

        vector<int>delrow={-1,0,1,0};
        vector<int>delcol={0,1,0,-1};
        while(!q.empty()){
            int row=q.front().second.first;
            int col=q.front().second.second;
            int dis=q.front().first;
            q.pop();

            for(int i=0;i<4;i++){
                int r=row+delrow[i];
                int c=col+delcol[i];
                if(r>=0&&r<n&&c>=0&&c<m&&mat[r][c]==1&&ans[r][c]==-1){
                    ans[r][c]=dis+1;
                    q.push({dis+1,{r,c}});
                }
            }
        }
        return ans;
    }
};