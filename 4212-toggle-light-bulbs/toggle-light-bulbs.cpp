class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int>ans;
        vector<int>hashhmap(101,0);
        for(int i=0;i<n;i++){
            hashhmap[bulbs[i]]++;
        }
        for(int i=0;i<=100;i++){
            if(hashhmap[i]%2==1) ans.push_back(i);
        }
        return ans;
    }
};