class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int i =0;
        int j=0;
        int res=INT_MIN;
        int n=fruits.size();
        unordered_map<int,int>freq;
        for(;j<n;j++){
                freq[fruits[j]]++;
                while(freq.size()>2){
                    freq[fruits[i]]--;
                    if(freq[fruits[i]]==0){
                        freq.erase(fruits[i]);
                    }
                    i++;
                }
                if(freq.size()<=2){
                    int len=j-i+1;
                    res=max(len,res);
                }
        }
        return res;
    }
};
