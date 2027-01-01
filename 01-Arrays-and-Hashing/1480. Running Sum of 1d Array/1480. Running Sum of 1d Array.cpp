1class Solution {
2public:
3    vector<int> runningSum(vector<int>& nums) {
4        int n=nums.size();
5        int sum=0;
6        for(int i=0;i<n;i++){
7            sum=sum+nums[i];
8            nums[i]=sum;
9        }
10        return nums;
11    }
12};