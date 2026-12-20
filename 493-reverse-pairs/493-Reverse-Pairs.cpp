class Solution {
public:
    int merge(vector<int>& nums,int low,int high){
        int mid = low+(high-low)/2;
        vector<int> tleft(mid-low+1);
        vector<int> tright(high - mid );
        for(int i = 0; i < tleft.size(); i++){
        tleft[i] = nums[low + i];
            }
        for(int j = 0; j < tright.size(); j++){
            tright[j] = nums[mid + 1 + j];
            }
        int i = 0;
        int j = 0;
        int k = low;
        int count = 0;
        int y=0;
        for(int x=0;x<tleft.size();x++){
              while(y<tright.size() && (long long)tleft[x] > 2LL * tright[y]){
                y++;
              }
              count+=y;
        }

        while(i<tleft.size() && j<tright.size()){
              if(tleft[i]<=tright[j]){
                nums[k] = tleft[i];
                k++;
                i++;
              }else{
                nums[k] = tright[j];
                k++;
                j++;
              }
        }
        while(i<tleft.size()){
            nums[k] = tleft[i];
            i++;
            k++;
        }
        while(j<tright.size()){
             nums[k] = tright[j];
             j++;
             k++;
        }
        return count;
    }
    int helper(vector<int>& nums,int low,int high){
        if(low>=high) return 0;
        int mid = low+(high-low)/2;
        int c1 = helper(nums,low,mid);
        int c2 = helper(nums,mid+1,high);
        int mc = merge(nums,low,high);
        return c1+c2+mc;
    }
    int reversePairs(vector<int>& nums) {
        int n = nums.size();
        return helper(nums,0,n-1);

    }
};