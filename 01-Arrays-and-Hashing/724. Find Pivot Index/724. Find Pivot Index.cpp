1class Solution {
2public:
3    int pivotIndex(vector<int>& nums) {
4       int n=nums.size();
5       int total=0;
6       for(int i=0;i<n;i++){
7        total=total+nums[i];
8       } 
9       int presum=0;
10       int sursum=0;
11       int sum=0;
12       for(int k=n-1;k>0;k--){
13            sum=sum+nums[k];
14       }
15       if(sum==0){
16        return 0;
17       }
18       for(int j=1;j<n;j++){
19        presum=presum+nums[j-1];
20        sursum=total-presum-nums[j];
21        if(presum==sursum){
22            return j;
23        }
24       }
25    //    if(sursum==0){
26    //     return 0;
27    //    }
28   
29       return -1;
30    }
31};