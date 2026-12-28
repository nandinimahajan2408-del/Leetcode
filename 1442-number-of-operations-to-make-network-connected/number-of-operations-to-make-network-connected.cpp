class Disjoint{
public:
vector<int>size,parent;
Disjoint (int n){
    size.resize(n+1,0);
    parent.resize(n+1);
    for(int i=0;i<=n;i++){
        parent[i]=i;
    }
}

int findpar(int node){
    if(node==parent[node]) return node;
    return parent[node]=findpar(parent[node]);
}

void unionbysize(int u,int v){
    int pu=findpar(u);
    int pv=findpar(v);

    if(pu==pv) return;

    if(size[pu]<size[pv]){
        parent[pu]=pv;
        size[pv]+=size[pu];
    }else{
        parent[pv]=pu;
        size[pu]+=size[pv];
    }
}
};
class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {
       int cntextras=0;
       Disjoint ds(n);

       for(auto it:connections){
        int u=it[0];
        int v=it[1];
        if(ds.findpar(u)==ds.findpar(v)) cntextras++;
        else{
            ds.unionbysize(u,v);
        }
       }

       int cntcomp=0;
       for(int i=0;i<n;i++){
        if(ds.parent[i]==i) cntcomp++;
       }
       int ans=cntcomp-1;
       if(cntextras>=ans) return ans;
       return -1; 
    }
};