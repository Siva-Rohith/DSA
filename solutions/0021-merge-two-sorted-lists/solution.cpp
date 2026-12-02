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
        ListNode* l1 = list1;
        ListNode* l2 = list2;
        ListNode* fin = nullptr;
        ListNode* next = nullptr;
        ListNode* prev = nullptr;
        while(l1 != nullptr && l2 != nullptr){
            if(l1->val <= l2->val){
                if(fin == nullptr){
                    fin = l1;
                    
                }
                else prev->next = l1;
                prev = l1;
                l1 = l1->next;
            }
            else{
                if(fin == nullptr){
                    fin = l2;  
                }
                else prev->next = l2;
                prev = l2;
                l2 = l2->next;
            }
        }


        if(l1 != nullptr){
            if(fin == nullptr) return l1; 
            prev->next = l1;              
        }
        if(l2 != nullptr){
            if(fin == nullptr) return l2; 
            prev->next = l2;              
        }

        return fin;
    }
};
