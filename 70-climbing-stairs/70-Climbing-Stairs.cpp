class Solution {
public:
    unordered_map<int,int> dp;
    int helper(int i,int n ){
        if(i>n) return 0;
        if(i==n) return 1;
        if(dp.find(i)!=dp.end()) return dp[i];
        int a1 = helper(i+1,n);
        int a2 = helper(i+2,n);
        dp[i]=a1+a2;
        return a1+a2; 
    }
    int climbStairs(int n) {
       
       return helper(0,n);
    }
};