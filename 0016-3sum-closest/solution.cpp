class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
         int max_def =numeric_limits<int>::max();
         int closestSum=0;
         int n=nums.size();
         for(int i=0;i<n-2;i++){
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            int j=i+1;
            int k=n-1;
            while(j<k){
                int sum =nums[i]+nums[j]+nums[k];
                int diff=abs(target-sum);
                if(diff<max_def){
                    max_def=diff;
                    closestSum=sum;
                }
                if(sum==target){
                    return sum;
                    return 0;
                }
                else if(sum<target){
                    j++;
                }
                else{
                    k--;
                }
            } 
         }
         return closestSum;
};
};
