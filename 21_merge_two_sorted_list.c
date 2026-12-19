/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode *first=NULL;
    struct ListNode *PTR=NULL;

    while(list1!=NULL && list2!=NULL){
        struct ListNode *newNode=(struct ListNode *)malloc(sizeof(struct ListNode));
        newNode->next = NULL;
        if(list1->val<list2->val){
                if (first == NULL) {
                    first = newNode;
                    PTR = newNode;
                }
                else {
                    PTR->next = newNode;
                    PTR = newNode;
                }
            newNode->val=list1->val;
            list1=list1->next;
        }
        else if(list1->val>list2->val){
                if (first == NULL) {
                    first = newNode;
                    PTR = newNode;
                }
                else {
                    PTR->next = newNode;
                    PTR = newNode;
                }
            newNode->val=list2->val;
            list2=list2->next;
        }
        else{
            if (first == NULL) {
                    first = newNode;
                    PTR = newNode;
                }
                else {
                    PTR->next = newNode;
                    PTR = newNode;
                }
            newNode->val=list1->val;
            struct ListNode *newNode2=(struct ListNode *)malloc(sizeof(struct ListNode));
            newNode2->val=list1->val;
            newNode->next=newNode2;
             PTR = newNode2;
             newNode2->next=NULL;
            list1=list1->next;
            list2=list2->next;
        }
        
    }
    while(list1!=NULL){
        struct ListNode *newNode=(struct ListNode *)malloc(sizeof(struct ListNode));
        newNode->next = NULL;
        if (first == NULL) {
                    first = newNode;
                    PTR = newNode;
                }
                else {
                    PTR->next = newNode;
                    PTR = newNode;
                }
            newNode->val=list1->val;
            list1=list1->next;
    }

    while(list2!=NULL){
        struct ListNode *newNode=(struct ListNode *)malloc(sizeof(struct ListNode));
        newNode->next = NULL;
        if (first == NULL) {
                    first = newNode;
                    PTR = newNode;
                }
                else {
                    PTR->next = newNode;
                    PTR = newNode;
                }
            newNode->val=list2->val;
            list2=list2->next;
    }
    return first;
}