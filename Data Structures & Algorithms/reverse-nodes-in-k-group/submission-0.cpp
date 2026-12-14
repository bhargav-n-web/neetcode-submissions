class Solution {
public:
    // Reverses nodes in the half-open range [head, end)
    ListNode* reverse(ListNode* head, ListNode* end) {
        ListNode* prev = end;
        ListNode* curr = head;
        while (curr != end) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev; // New head of the reversed group
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head || k <= 1) return head;

        ListNode dummy(0, head);
        ListNode* prevGroupTail = &dummy;
        ListNode* groupHead = head;

        while (groupHead != nullptr) {
            ListNode* nextGroupHead = groupHead;
            int counter = 0;
            while (nextGroupHead != nullptr && counter < k) {
                nextGroupHead = nextGroupHead->next;
                counter++;
            }

            if (counter == k) {
                prevGroupTail->next = reverse(groupHead, nextGroupHead);
                prevGroupTail = groupHead; // Old head is now the tail
                groupHead = nextGroupHead;
            } else {
                prevGroupTail->next = groupHead; // Keep remaining < k nodes as-is
                break;
            }
        }

        return dummy.next;
    }
};
