/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    struct ListNode *PTR=head;
    int count=0;
    while(PTR!=NULL){
        PTR=PTR->next;
        count++;
    }
    if(count<n){
        return 0;
    }
    else if(count==n){
        PTR=head;
        struct ListNode *pred=head;
        pred=pred->next;
        free(PTR);
        head=pred;
    }
    else{
        PTR=head;
        struct ListNode *pred=head;
        int c=count-n;
        while(c!=0 && PTR!=NULL){
            pred=PTR;
            PTR=PTR->next;
            c--;
        }
        pred->next=PTR->next;
        free(PTR);
    }
    return head;
}
