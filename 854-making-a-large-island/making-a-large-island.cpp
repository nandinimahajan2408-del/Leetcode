class Disjoint {
public:
vector<int>parent,size;

public:
Disjoint (int n){
    size.resize(n+1,1);
    parent.resize(n+1);
    for(int i=0;i<=n;i++){
        parent[i]=i;
    }
}

int findupar(int node){
    if(node==parent[node]) return node;
    return parent[node]=findupar(parent[node]);
}

void unionbysize(int u,int v){
    int pu=findupar(u);
    int pv=findupar(v);

    if(pu==pv) return;
    if(size[pu]<size[pv]){
        size[pv]+=size[pu];
        parent[pu]=pv;
    }else{
        size[pu]+=size[pv];
        parent[pv]=pu;
    }
}
};
class Solution {
    void connectinitial(vector<vector<int>>&grid,Disjoint &ds,int n){

        vector<int>dr={-1,0,1,0};
        vector<int>dc={0,1,0,-1};


        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0) continue;
                    for(int k=0;k<4;k++){
                        int r=i+dr[k];
                        int c=j+dc[k];
                        if(r>=0&&r<n&&c>=0&&c<n&&grid[r][c]==1){
                            int node=i*n+j;
                            int adjnode=r*n+c;
                            ds.unionbysize(node,adjnode);
                        }
                    }
                
            }
        }
    }
public:
    int largestIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        Disjoint ds(n*n);
        connectinitial(grid,ds,n);
        int ans=0;

        vector<int>dr={-1,0,1,0};
        vector<int>dc={0,1,0,-1};
        
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1) continue;
                
                    set<int>st;
                    for(int k=0;k<4;k++){
                        int r=i+dr[k];
                        int c=j+dc[k];
                        if(r>=0&&r<n&&c>=0&&c<n&&grid[r][c]==1){
                            int adjnode=r*n+c;
                            st.insert(ds.findupar(adjnode));
                        }
                    }
                    int cnt=0;
                    for(auto it:st){
                     cnt+=ds.size[it];
                    }
                    ans=max(ans,cnt+1);
                
            }
        }
         for(int i=0;i<n*n;i++){
            ans=max(ans,ds.size[ds.findupar(i)]);
        }
        return ans;
    }
};