
//Definition for singly-linked list.
struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode* rotateRight(struct ListNode* head, int k) {
    int count = 0;
    struct ListNode *PTR=head;
    if(head==NULL){
        return head;
    }
    while (PTR!= NULL) {
        PTR = PTR->next;
        count++;
    }
    k = k % count;

    if (k == 0) {
        return head;
    }

    int steps = count - k;
    PTR = head;

    for(int i=0;i<k;i++){
        struct ListNode *PTR=head;
        if(head==NULL){
            return head;
        }
        struct ListNode *pred=NULL;
        while(PTR->next!=NULL){
            pred=PTR;
            PTR=PTR->next;
        }
        pred->next=NULL;
        PTR->next=head;
        head=PTR;
    }
    return head;
}