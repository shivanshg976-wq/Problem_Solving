class Solution {
public:
int squ(int n){
    int sum=0;
    int d;
    while(n>0){
        d=n%10;
        n=n/10;
        sum =sum+d*d;
    }
    return sum;
}
    bool isHappy(int n) {
        int slow=n;
        int fast=n;
        while(fast!=1){
            slow=squ(slow);
            fast=squ(fast);
            fast=squ(fast);
            if(fast==slow and slow!=1){
                return false;
            }

        }
        return true;
    }
};
