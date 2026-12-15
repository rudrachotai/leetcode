class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
    int n = nums.size();
    int lo = 0, hi = n - 1;
    int f, s;
    
    while (lo <= hi) {
        int g = lo + (hi - lo) / 2;
        
        if ((g == 0 || nums[g] != nums[g - 1]) && (g == n - 1 || nums[g] != nums[g + 1])) {
            return nums[g];
        }
        
        if (g > 0 && nums[g - 1] == nums[g]) {
            f = g - 1;
            s = g;
        } else {
            f = g;
            s = g + 1;
        }
        
        if ((f - lo) % 2 == 0) {
            lo = s + 1;
        } else {
            hi = f - 1;
        }
    }
    
    return -1;
}

};