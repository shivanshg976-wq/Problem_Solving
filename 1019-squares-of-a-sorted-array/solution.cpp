class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int>pos;
        vector<int>neg;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0){
                pos.push_back(nums[i]);
            }
            else{
                neg.push_back(nums[i]);
            }
        }
        if(neg.size()==0){
            for(int i=0;i<pos.size();i++){
                pos[i]=pos[i]*pos[i];
            }
                return pos;
            }
        if(pos.size()==0){
                reverse(neg.begin(),neg.end());
                 for(int i=0;i<neg.size();i++){
                    neg[i]=neg[i]*neg[i];
                 }
                return neg;
        }
        for(int i=0;i<pos.size();i++){
            pos[i]=pos[i]*pos[i];
        }
        reverse(neg.begin(),neg.end());
        for(int j=0;j<neg.size();j++){
            neg[j]=neg[j]*neg[j];
        }
        int i=0,j=0;
        int id=0;
        while(i<pos.size() and j<neg.size()){
            if(pos[i]>neg[j]){
                nums[id]=neg[j];
                id++;
                j++;
            }
            else{
                nums[id]=pos[i];
                id++;
                i++;
            }
        }
        while(j<neg.size()){
            nums[id]=neg[j];
            id++;
            j++;
        }
        while(i<pos.size()){
            nums[id]=pos[i];
            id++;
            i++;
        }
        return nums;

    }
};
