class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
       int n=image.size();
       int m=image[0].size();

       queue<pair<int,int>>q;
       q.push({sr,sc});
       int color1=image[sr][sc];
       //vector<vector<int>>change(n,vector<int>(m,0));
       //[sr][sc]=1;
       vector<vector<int>>visited(n,vector<int>(m,0));
       visited[sr][sc]=1;
       vector<int>delrow={-1,0,1,0};
       vector<int>delcol={0,1,0,-1};

       while(!q.empty()){
        int r=q.front().first;
        int c=q.front().second;
        q.pop();

        for(int i=0;i<4;i++){
            int row=r+delrow[i];
            int col=c+delcol[i];
            if(row>=0&&row<n&&col>=0&&col<m&&image[row][col]==color1&&visited[row][col]==0){
                q.push({row,col});
                visited[row][col]=1;
            }
        }
       }

       for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(visited[i][j]==1&&image[i][j]==color1){
                image[i][j]=color;
            }
        }
       }
       return image; 
    }
};