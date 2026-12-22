/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
// Given the head of a singly linked list and two integers left and right where 
// left <= right, reverse the nodes of the list from position left to position 
// right, and return the reversed list.

struct ListNode* reverseBetween(struct ListNode* head, int left, int right) {
    struct ListNode *PTR=head;
    int count=0;
    while(PTR!=NULL){
        count++;
        PTR=PTR->next;
    }

    if(left<0||right>count){
        return 0;
    }
    if (left == right) {
        return head;
    }

    PTR=head;
    struct ListNode *pred=NULL;
    for(int i=1;i<left;i++){
        pred=PTR;
        PTR=PTR->next;
    }

    int num=right-left+1;
        struct ListNode *curr=PTR;
        struct ListNode *prev=NULL;
        struct ListNode *nex=NULL;

    while(num!=0){
        nex=curr->next;
        curr->next=prev;
        prev=curr;
        curr=nex;

        num--;
    }

    if (pred != NULL) {
        pred->next = prev;
    }
    else{
        head = prev;
    }

    PTR->next = curr;

    return head;
}