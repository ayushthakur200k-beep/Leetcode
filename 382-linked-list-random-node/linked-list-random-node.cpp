class Solution {
public:
    ListNode* head;

    Solution(ListNode* head) {
        this->head = head;
    }

    int getRandom() {
        int ans = head->val;
        ListNode* curr = head->next;

        int count = 2;

        while (curr != nullptr) {
            if (rand() % count == 0)
                ans = curr->val;

            curr = curr->next;
            count++;
        }

        return ans;
    }
};