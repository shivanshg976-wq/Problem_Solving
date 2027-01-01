class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
      int n=nums.size();
      int total=0;
      for(int i=0;i<n;i++){
        total=total+nums[i];
      }
      int bestpos=nums[0];
      int bestneg=nums[0];
      int ans=nums[0];
      for(int i=1;i<n;i++){
        int v1=nums[i];
        int v2=nums[i]+bestpos;
        bestpos=max(v1,v2);
        int v3=nums[i]+bestneg;
        bestneg=min(v1,v3);
        if(bestneg==total){
            ans=max(ans,bestpos);
        }else{
        ans=max(ans,max(bestpos,total-bestneg));
      } 
      } 
      return ans;
    }
};
 
