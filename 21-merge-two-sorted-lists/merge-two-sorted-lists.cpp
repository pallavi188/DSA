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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* t1 = list1;
        ListNode* t2 = list2;
        ListNode* dNode = new ListNode(-1);
        ListNode* curr = dNode;
        while(t1 != NULL && t2 != NULL){
            if(t1->val <= t2->val){
                curr->next = t1;
                curr = curr->next;
                t1 = t1->next;
            }else{
               
                curr->next = t2;
                curr = curr->next;
                t2 = t2->next;
            }
        }
        while(t1 != NULL){
           
            curr->next = t1;
            curr = curr->next;
            t1 = t1->next;
        }
        while(t2 != NULL){
            curr->next = t2;
            curr = curr->next;
            t2 = t2->next;
        }
       
        return dNode->next;
    }
};