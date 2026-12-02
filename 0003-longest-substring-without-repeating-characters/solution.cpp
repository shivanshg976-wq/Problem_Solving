class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       int i=0;
       int j=0;
       int res=INT_MIN;
       int n= s.size();
       unordered_map<char ,int>freq;
       for(;j<n;j++){
            freq[s[j]]++;
            int k=j-i+1;
            while(freq.size()<k){
                freq[s[i]]--;
                if(freq[s[i]]==0){
                    freq.erase(s[i]);
                }
                i++;
                 k=j-i+1;
                

            }
            if(freq.size()==k){
                res=max(res,k);
            }
            
       } if(res==INT_MIN){
            res=0;
            return res;
       }else{
            return res;
       }
    }
};
