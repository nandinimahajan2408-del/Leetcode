class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
      long long leftsum=0;
      long long total=0;
      int mindiff=INT_MAX;
      int ans=0;

      for(int i=0;i<n;i++){
        total+=nums[i];
      }

      for(int i=0;i<n;i++){
        leftsum+=nums[i];
        int leftavg=leftsum/(i+1);

        long long rightsum=total-leftsum;
        long long rightavg=(n-i-1>0)?(rightsum/(n-i-1)):0;

        long long diff=llabs(leftavg-rightavg);
        if(diff<mindiff) {
            mindiff=diff;
            ans=i;
        }
       }  
       return ans;
    }
};