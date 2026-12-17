class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        int i=0;
        int j=0;
        while(i<n && j<n){
           int count = 0;
           chars[i] = chars[j];
           while(j<n && chars[j]==chars[i] ){
            j++;
            count++;
           }
          if(count>1) {
           string num = to_string(count);
           for(int k=0;k<num.size();k++){
              if(i+1<n) chars[i+1] = num[k];
               i++;
           }
           }
           i++;
        }
        return i;

    }
};