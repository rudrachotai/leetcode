class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
       int n = nums.size();
       int l = 0;
       int hi = n-1; 
       int g;
       while(l<=hi){
         g = l + (hi - l) / 2;
        if(nums[g]==target){
            return g;
        }
        else if(nums[g]>target){
            hi = g-1;

        }
        else l = g+1;
       }
       return hi+1;
    }
};