class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==NULL || head->next == NULL) return head;
        
       while(head != NULL && head->next != NULL && head->val == head->next->val) {
        int dup = head->val;
        while( head != NULL && head->val==dup  ) {
            head = head->next;
        }}
       if (head == NULL) return NULL;
        ListNode* tempi = head;
        ListNode* tempj = head->next;
       
        while(tempj!=NULL){
            int temp = tempj->val;
            int count = 0;
            while(tempj->next!=NULL&&tempj->next->val==temp){
                tempj = tempj->next;
                count++;
            }
            if(count>=1) {
                tempi->next = tempj->next;
            }else{ tempi->next = tempj;
            tempi = tempi->next;}
            tempj = tempj->next;
        }
        return head;
    }
};