class Solution {
public:
    void deleteNode(ListNode* node) {
        // 1. Copy the data from the next node into the current node
        node->val = node->next->val;
        
        // 2. Store the next node temporarily so we can free its memory
        ListNode* temp = node->next;
        
        // 3. Link the current node to the node after the next one
        node->next = node->next->next;
        
        // 4. Delete the bypassed node
        delete temp;
    }
};
