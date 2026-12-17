class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        unordered_map <char,int> map1;
       
        for(int i=0;i<s.size();i++){
            map1[s[i]]++;
           
        }
        for (char c : t) {
        map1[c]--;
        if (map1[c] < 0) return false;
    }
        
        return true;
    }
};