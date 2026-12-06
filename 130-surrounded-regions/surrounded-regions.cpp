class Solution {
public:
    void solve(vector<vector<char>>& board) {
       int n=board.size();
       int m=board[0].size();
       vector<vector<int>>vis(n,vector<int>(m,0));
       queue<pair<int,int>>q;
       for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(i==0||j==0||i==n-1||j==m-1){
            if(board[i][j]=='O'&&!vis[i][j]){
                q.push({i,j});
                vis[i][j]=1;
            }
            }
        }
       } 
       vector<int>delrow={-1,0,1,0};
       vector<int>delcol={0,1,0,-1};
       while(!q.empty()){
        int row=q.front().first;
        int col=q.front().second;
        q.pop();
        for(int i=0;i<4;i++){
            int r=row+delrow[i];
            int c=col+delcol[i];
            if(r>=0&&r<n&&c>=0&&c<m&&!vis[r][c]&&board[r][c]=='O'){
                vis[r][c]=1;
                q.push({r,c});
                
            }
        }
       }
       for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(board[i][j]=='O'&&vis[i][j]==0){
                 board[i][j]='X';
            }
        }
       }
    }
};