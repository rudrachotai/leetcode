class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        int minr = 0;
        int minc = 0;
        int maxr = n-1;
        int maxc = n-1;
        vector<vector<int>> res(n);
        for(int i=0;i<n;i++){
            vector<int> temp(n,-1);
            res[i] = temp;
        }
        int count = 1;
        while(minr<=maxr && minc<=maxc){
            for(int i=minc;i<=maxc;i++){
                res[minr][i]=count;
                count++;
            }
            minr++;
            for(int i=minr;i<=maxr;i++){
                res[i][maxc]=count;
                count++;
            }
            maxc--;
            if (minr > maxr || minc > maxc) break;
            for(int i=maxc;i>=minc;i--){
               res[maxr][i]=count;
               count++;
            }
            maxr--;
            for(int i=maxr;i>=minr;i--){
                res[i][minc]=count;
                count++;
            }
            minc++;
        }
            return res;
    }
};