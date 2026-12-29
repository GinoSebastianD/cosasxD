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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* p = nullptr;
        ListNode** punt = &p;
        int rag = 0;
        while(l1 != nullptr || l2 != nullptr ||  rag != 0 ){
            int digito1 = (l1 != nullptr) ? l1->val : 0;
            int digito2 = (l2 != nullptr) ? l2->val : 0;

            int suma = digito1 + digito2 + rag;
            int val = suma % 10;
            rag = suma /10;

            *punt = new ListNode(val);
            punt = &(*punt)->next;

            l1 = (l1 != nullptr) ? l1->next: nullptr;
            l2 = (l2 != nullptr) ? l2->next: nullptr;

        
        }
        return p;

    }
};
