class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* current = head;

        while (current != nullptr) {
            ListNode* nextTemp = current->next; // Save the next node
            current->next = prev;               // Reverse the link
            prev = current;                     // Move prev forward
            current = nextTemp;                 // Move current forward
        }

        return prev; // 'prev' is the new head of the reversed list
    }
};
