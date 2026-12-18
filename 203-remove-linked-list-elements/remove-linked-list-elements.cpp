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
    ListNode* removeElements(ListNode* head, int val) {
    
        ListNode* dNode = new ListNode(-1);
        dNode->next = head;
        ListNode* temp = head;
        ListNode* prev = dNode;
        while(temp != NULL){
            if(temp->val != val){
                prev = temp;
            }else{
                prev->next = temp->next;
            }
            temp = temp->next;
        }
        return dNode->next;
    }
};