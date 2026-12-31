class Disjoint{
    public:
    vector<int>parent,size;
     
    public:
    Disjoint(int n){
        size.resize(n+1,0);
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
public:
    int removeStones(vector<vector<int>>& stones) {
       int maxrow=0;
       int maxcol=0;
       int n=stones.size();

       for(auto it:stones){
        maxrow=max(maxrow,it[0]);
        maxcol=max(maxcol,it[1]);
       }

       Disjoint ds(maxrow+maxcol+2);

       set<int>st;

       for(auto it:stones){
        int r=it[0];
        int c=it[1];
        st.insert(r);
        st.insert(c+maxrow+1);
        ds.unionbysize(r,c+maxrow+1);
       } 
       int ans=0;
       int cntcomp=0;

       for(auto it:st){
        if(it==ds.findupar(it)) cntcomp++;
       }
       return n-cntcomp;
    }
};