class Solution {
public:
    int mySqrt(int x) {
       int l = 0;
       int hi = INT_MAX;
       int res = 0;
       while(l<=hi){
        int g = l+(hi-l)/2;
         if ((long long)g*g<=x){
            res = g;
            l = g+1;
        }
        else hi = g-1;
       }
        return res;
    }
};