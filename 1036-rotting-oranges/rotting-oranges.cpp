class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
    int n=grid.size();
    int m=grid[0].size();
    queue<pair<int,int>>q;//row,col

    //find all rotten orange
    int fresh=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==2) {
                q.push({i,j});
            }else if(grid[i][j]==1) fresh++;
        }
    }
    if(fresh==0) return 0;
    int time=-1;
    vector<int>delrow={-1,0,1,0};
    vector<int>delcol={0,1,0,-1};

    while(!q.empty()){
        int s=q.size();
        time++;
        for(int k=0;k<s;k++){
            int row=q.front().first;
            int col=q.front().second;
            q.pop();
            for(int j=0;j<4;j++){
                int r=row+delrow[j];
                int c=col+delcol[j];

                if(r>=0&&r<n&&c>=0&&c<m&&grid[r][c]==1){
                    grid[r][c]=2;
                    q.push({r,c});
                }
            }
        }
    }
    //check once again any orange is left or not
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==1) return -1;    
        }
    }
    return time;

    }
};