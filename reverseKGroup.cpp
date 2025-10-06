class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        // base case
        if (head == NULL) return NULL;
        ListNode* prev = NULL;
        ListNode* next = NULL;
        ListNode* curr = head;
        int count = 0;

        // count the number of nodes in the current group
        while (curr != NULL && count < k) {
            curr = curr->next;
            count++;
        }

        // if the current group has less than k nodes, no need to reverse, return the head as it is
        if (count < k) {
            return head;
        }

        curr = head;
        count = 0;

        while (curr != NULL && count < k) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
            count++;
        }

        // step 2: recursive call for the remaining linked list
        if (next != NULL) {
            head->next = reverseKGroup(next, k);
        }

        // step 3: return head of the reversed list
        return prev;
    }
};
