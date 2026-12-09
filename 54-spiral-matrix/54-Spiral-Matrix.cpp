class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int minr = 0;
        int minc = 0;
        int maxr = matrix.size()-1;
        int maxc = matrix[0].size()-1;
        vector<int> res;
        while(minr<=maxr && minc<=maxc){
            for(int i=minc;i<=maxc;i++){
                res.push_back(matrix[minr][i]);
            }
            minr++;
            for(int i=minr;i<=maxr;i++){
                res.push_back(matrix[i][maxc]);
            }
            maxc--;
            if (minr > maxr || minc > maxc) break;
            for(int i=maxc;i>=minc;i--){
                res.push_back(matrix[maxr][i]);

            }
            maxr--;
            for(int i=maxr;i>=minr;i--){
                res.push_back(matrix[i][minc]);

            }
            minc++;
        }
            return res;
    }
};