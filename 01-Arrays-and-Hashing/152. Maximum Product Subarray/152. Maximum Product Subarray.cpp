1class Solution {
2public:
3    int maxProduct(vector<int>& nums) {
4        int n=nums.size();
5        int maxen=nums[0];
6        int minen=nums[0];
7        int res=nums[0];
8        for(int i=1;i<n;i++){
9            int v1=nums[i];
10            int v2=nums[i]*minen;
11            int v3=nums[i]*maxen;
12            maxen=max(v1,max(v3,v2));
13            minen=min(v1,min(v3,v2));
14            res=max(res,max(maxen,minen));
15        }
16        return res;
17    }
18};