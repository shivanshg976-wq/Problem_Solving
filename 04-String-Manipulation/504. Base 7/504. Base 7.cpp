1class Solution {
2public:
3    string convertToBase7(int num) {
4        if(num==0){
5            return to_string(0);
6        }
7        int n=abs(num);
8        string s=;
9        while(n>0){
10        s=to_string(n%7)+s; 
11        n=n/7;
12    }
13    // reverse(s.begin(),s.end());
14    if(num<0){
15        s=-+s;
16    }
17    return s;
18}
19};