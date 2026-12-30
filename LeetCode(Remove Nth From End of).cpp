class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        ListNode* inicio = new ListNode(0);
        inicio->next = head;

        ListNode* slow = inicio;
        ListNode* fast = inicio;

        for (int i = 0; i <= n; i++) {
            fast = fast->next;
        }

        while (fast != nullptr) {
            slow = slow->next;
            fast = fast->next;
        }

        ListNode* eliminar = slow->next;
        slow->next = eliminar->next;

        delete eliminar;

        ListNode* resultado = inicio->next;
        delete inicio;

        return resultado;
    }
};
