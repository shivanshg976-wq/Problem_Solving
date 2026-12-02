class Solution {
public:
    int characterReplacement(string s, int k) {
      int low =0;
      int high =0;
      int n=s.size();
      int res=INT_MIN;
      unordered_map<char,int>freq;
      for(;high<n;high++) {
            freq[s[high]]++;
            int max_con=0;
            int len =high-low+1;
            for(const auto& [key,count]:freq){
                max_con=max(max_con,count);
            }
            int diff=len-max_con;
            while(diff>k){
                freq[s[low]]--;
                if(freq[s[low]]==0){
                    freq.erase(s[low]);
                }
                for(const auto& [key,count]:freq){
                max_con=max(max_con,count);
                }
                low++;
                len=high-low+1;
                diff=len-max_con;
            }
            len =high-low+1;
            res=max(res,len); 

      }
      if(res==INT_MIN){
        res=0;
        return res;
      }else{
        return res;
      }
    }
};
