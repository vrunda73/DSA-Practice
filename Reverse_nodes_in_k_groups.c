/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseKGroup(struct ListNode* head, int k) {
    struct ListNode *temp=head;
    struct ListNode *PTR=head;
    struct ListNode *prevTail = NULL;
    int count=0;
    while(PTR!=NULL){
        count++;
        PTR=PTR->next;
    }
    int loop=count/k;
    for(int i=0;i<loop;i++){
        struct ListNode *curr=temp;
        struct ListNode *prev=NULL;
        struct ListNode *next=NULL;

        struct ListNode *groupTail = temp;

        int a=k;

            while (a > 0) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
            a--;
        }

        if (i == 0) {
            head = prev;
        } 
        else {
            prevTail->next = prev;
        }

        groupTail->next = curr;

        prevTail = groupTail;
        temp = curr;
    }
    return head;
}