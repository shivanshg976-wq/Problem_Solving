1class Solution {
2public:
3    int maximumSum(vector<int>& arr) {
4        int sum1=arr[0];
5        int sum2=0;
6        int res=arr[0];
7        int n=arr.size();
8        for(int i=1;i<n;i++){
9            int v1=arr[i];
10            int v2=sum1+arr[i];
11            int v3=sum1;
12            int v4=sum2+arr[i];
13            sum1=max(v1,v2);
14            sum2=max(v3,v4);
15            res=max(res,max(sum2,sum1));
16        }
17        return res;
18    }
19};