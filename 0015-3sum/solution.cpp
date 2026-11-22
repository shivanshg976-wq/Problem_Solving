class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>res;
        int n=nums.size();
        sort(nums.begin(),nums.end());
        for(int i=0 ;i<n-2;i++){
            if(i>0 and nums[i]==nums[i-1]){
                continue;
            }
            int j=i+1;
            int k=n-1;
            int tar=-1*nums[i];
            while(j<k){
                int sum =nums[j]+nums[k];
                if(sum==tar){
                    res.push_back({nums[j],nums[k],nums[i]});
                    j++;
                    k--;
                    while(j<n and nums[j]==nums[j-1]){
                        j++;
                    }
                    while(k>=0 and nums[k]==nums[k+1]){
                        k--;
                    }
                }
                else if(sum>tar){
                    k--;
                }
                else{
                    j++;
                }
            }
        }
      return res;  
    } 
};
