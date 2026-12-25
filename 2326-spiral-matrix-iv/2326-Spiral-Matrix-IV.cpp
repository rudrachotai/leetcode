/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        vector<vector<int>> matrix(m);
        for(int i=0;i<m;i++){
            vector<int> temp(n);
            matrix[i] = temp;
        }
        int minr = 0;
        int minc = 0;
        int maxr = matrix.size()-1;
        int maxc = matrix[0].size()-1;
        ListNode* temp = head;
        while(minr<=maxr && minc<=maxc){
            for(int i=minc;i<=maxc;i++){
                if(temp)
               { matrix[minr][i] = temp->val;
                temp = temp->next;}
                else matrix[minr][i] = -1;
            }
            minr++;
            for(int i=minr;i<=maxr;i++){
                  if(temp)
               { matrix[i][maxc] = temp->val;
                temp = temp->next;}
                else matrix[i][maxc] = -1;
            }
            maxc--;
            if (minr > maxr || minc > maxc) break;
            for(int i=maxc;i>=minc;i--){
               if(temp)
               {matrix[maxr][i] = temp->val;
                temp = temp->next;}
                else matrix[maxr][i] = -1;

            }
            maxr--;
            for(int i=maxr;i>=minr;i--){
                if(temp)
               { matrix[i][minc] = temp->val;
                temp = temp->next;}
                else  matrix[i][minc] = -1;

            }
            minc++;
        }
            return matrix; 
    }
};