/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {
        ListNode* ptr = node;
        ptr->val = ptr->next->val;
        ListNode* dup =  ptr->next;
        ptr->next = ptr->next->next;
        delete dup;
        
        // ListNode* prev = nullptr;
        // while(ptr->next != nullptr){
        //     ptr->val = ptr->next->val;
        //     prev = ptr;
        //     ptr = ptr->next; 
        // }
        // prev->next = nullptr;
        // delete ptr;
            
    }
};
