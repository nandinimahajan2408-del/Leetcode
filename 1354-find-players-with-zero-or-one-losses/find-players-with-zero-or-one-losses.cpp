class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        map<int,int>mpp;//players,loses
        for(int i=0;i<matches.size();i++){
            mpp[matches[i][1]]++;
            if(mpp.find(matches[i][0])==mpp.end()) mpp[matches[i][0]]=0;
        }
        vector<int>ans1;
        vector<int>ans2;
        for(auto it:mpp){
            if(it.second==0) ans1.push_back(it.first);
            if(it.second==1) ans2.push_back(it.first);
        }
        vector<vector<int>>ans;
        ans.push_back(ans1);
        ans.push_back(ans2);
        return ans;
    }
};