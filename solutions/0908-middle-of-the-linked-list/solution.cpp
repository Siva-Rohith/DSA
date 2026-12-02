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
    ListNode* middleNode(ListNode* head) {
        int n = 0;
        ListNode* ptr = head;
        while(ptr != nullptr){
            n++;
            ptr = ptr->next;
        }
        int mid = 0;
        cout<<n<<endl;
        if(n % 2 == 0) mid = n/2 + 1;
        else mid = n/2+1;
        cout<<mid;
        ptr = head;
        while(mid != 1){
            ptr = ptr->next;
            mid--;
        }

        return ptr;
    }
};
