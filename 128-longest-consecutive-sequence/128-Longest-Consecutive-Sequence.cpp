class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        int n = nums.size();
        if(n==0) return 0;
        int longest = 1;
        unordered_set<int> st;
        for(int i=0;i<n;i++){
            st.insert(nums[i]);
        }
        for(auto ele:st){
            if(st.find(ele-1)==st.end()){
                int x = ele;
                int ct = 1;
                while(st.find(x+1)!=st.end()){
                    x++;
                    ct++;
                }
                longest = max(ct,longest);
            }
        }
        return longest;
    }
};