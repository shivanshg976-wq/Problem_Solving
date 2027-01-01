1class Solution {
2public:
3    int findUnsortedSubarray(vector<int>& nums) {
4        int n=nums.size();
5        int i=0;
6        int j=n-1;
7        
8        while(i<n-1 and nums[i]<=nums[i+1]){
9            i++;
10        }
11        while(j>0 and nums[j]>=nums[j-1]){
12            j--;
13        }
14         if(i==n-1 or j==0){
15            return 0;
16        }
17        int k=INT_MIN;
18        int p=INT_MAX;
19        for(int a=i;a<=j;a++){
20            k=max(k,nums[a]);
21            p=min(p,nums[a]);
22        }
23        
24        while(j<n and k>nums[j]){
25            j++;
26        }
27        while(i>=0 and p<nums[i]){
28            i--;
29        }
30        // if(i==n-1 or j==0){
31        //     return 0;
32        // }
33        int l=(j-i)-1;
34        return l;
35
36    }
37};