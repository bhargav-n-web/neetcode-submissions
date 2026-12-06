class Solution {
private:
    struct CompareNode {
        bool operator()(ListNode* a, ListNode* b) {
            return a->val > b->val;
        }
    };

public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, CompareNode> pq;
        
        // Push only the head of each non-empty list (O(k) space)
        for (ListNode* listHead : lists) {
            if (listHead != nullptr) {
                pq.push(listHead);
            }
        }
        
        ListNode dummy(0);
        ListNode* tail = &dummy;
        
        while (!pq.empty()) {
            ListNode* node = pq.top();
            pq.pop();
            
            tail->next = node;
            tail = tail->next;
            
            // Push the next node from the same list if it exists
            if (node->next != nullptr) {
                pq.push(node->next);
            }
        }
        
        // Safely terminate the list (dummy.next is nullptr if pq was empty)
        tail->next = nullptr; 
        return dummy.next;
    }
};
