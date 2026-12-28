class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int maxen=nums[0];
        int minen=nums[0];
        int res=nums[0];
        for(int i=1;i<n;i++){
            int v1=nums[i];
            int v2=nums[i]*minen;
            int v3=nums[i]*maxen;
            maxen=max(v1,max(v3,v2));
            minen=min(v1,min(v3,v2));
            res=max(res,max(maxen,minen));
        }
        return res;
    }
};
