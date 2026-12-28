1class Solution {
2public:
3    int maxAbsoluteSum(vector<int>& nums) {
4        int n=nums.size();
5        int bestpos=nums[0];
6        int bestneg=nums[0];
7        int anspos=nums[0];
8        int ansneg=nums[0];
9        for(int i=1;i<n;i++){
10            bestpos=max(nums[i],nums[i]+bestpos);
11            bestneg=min(nums[i],nums[i]+bestneg);
12            anspos=max(bestpos,anspos);
13            ansneg=min(bestneg,ansneg);
14        }
15        int ans=max(abs(ansneg),abs(anspos));
16        return ans;
17    }
18};