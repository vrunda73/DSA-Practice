/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* swapPairs(struct ListNode* head) {
    struct ListNode *PTR=NULL;
    struct ListNode *prev=NULL;
    struct ListNode *temp=head;
    int num;
    if(head==NULL){
        return head;
    }
    while(temp!=NULL && temp->next!=NULL){
        if(temp==head){
            PTR=temp->next;
            temp->next=PTR->next;
            PTR->next=temp;
            head=PTR;

            prev=temp;
        }
        else{
            PTR=temp->next;
            temp->next=PTR->next;
            PTR->next=temp;

            prev->next=PTR;
            prev=temp;
        }
        if(temp==NULL){
            break;
        }
        temp=temp->next;
    }
    return head;
}