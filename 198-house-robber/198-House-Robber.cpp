class Solution {
public:
    int helper(vector<int>& nums,int n,int i,int free,vector<vector<int>>& diary){
        if(i==n) return 0;
        if(diary[i][free]!=-1) return diary[i][free];
        if(free==0) return diary[i][free]=helper(nums,n,i+1,1,diary);
        int c1 =nums[i]+helper(nums,n,i+1,0,diary);
        int c2 = helper(nums,n,i+1,1,diary);
        return diary[i][free] = max(c1,c2);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> diary(n);
        for(int i=0;i<n;i++){
            vector<int> temp(2,-1);
            diary[i] = temp;
        }
        return helper(nums,n,0,1,diary);
    }
};