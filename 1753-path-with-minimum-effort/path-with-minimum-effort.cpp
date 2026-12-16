class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();

       priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>pq;
       vector<vector<int>>mineff(n,vector<int>(m,INT_MAX)); 
       mineff[0][0]=0;
       pq.push({0,0,0});
       vector<int>delrow={-1,0,1,0};
       vector<int>delcol={0,1,0,-1};

       while(!pq.empty()){
        int effort=pq.top()[0];
        int row=pq.top()[1];
        int col=pq.top()[2];
        pq.pop();

        if(row==n-1&&col==m-1) return effort;

        for(int i=0;i<4;i++){
            int r=row+delrow[i];
            int c=col+delcol[i];
            if(r>=0&&r<n&&c>=0&&c<m){
            int edgeeffort=abs(heights[row][col]-heights[r][c]);
            int neffort=max(effort,edgeeffort);
            if(mineff[r][c]>neffort){
                mineff[r][c]=neffort;
                pq.push({neffort,r,c});
            }
            }
        }
       }
       return -1;
    }
};