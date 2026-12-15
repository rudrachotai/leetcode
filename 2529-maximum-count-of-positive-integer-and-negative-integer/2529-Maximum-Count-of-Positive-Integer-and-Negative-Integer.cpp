class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int n = nums.size();
        if(nums[0]>0) return n;
        int l = 0;
        int hi = n-1;
        int res = n;
        while(l<=hi){
            int g = l + (hi - l) / 2;
            if(nums[g]<0){
                l = g+1;
            }
            else{
                res = g;
                hi = g-1;
            }
        }
        int neg = res;
        int i = res;
        int h = n-1;
        int last = res-1;
        while(i<=h){
            int mid = i + (h-i)/2;
            if(nums[mid]<=0) {
                last  = mid;
                i = mid+1;
                
            }
            else {
               h = mid-1;  
            }
        }
        int pos = n-last-1;
        return max(neg,pos);
    }
};