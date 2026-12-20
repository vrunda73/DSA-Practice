/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteDuplicates(struct ListNode* head) {
    if(head==NULL){
    return 0;
}
    struct ListNode* PTR=head;
    struct ListNode* temp;
    while(PTR!=NULL && PTR->next!=NULL){
        while(PTR!=NULL && PTR->next!=NULL && PTR->next->val==PTR->val){
            temp=PTR->next;
            PTR->next=temp->next;
            free(temp);
        }
        PTR=PTR->next;
    }
    return head;
}