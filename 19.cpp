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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        size_t l = 0;
        while (temp != nullptr) {
            temp = temp->next;
            l++;
        }
        temp = head;
        size_t cntr = 0;
        size_t t = l - n;
        if (t == 0) {
            head = head->next;
            return head;
        }
        while (temp != nullptr) {
            cntr++;
            if (cntr == t) {
                temp->next = (temp->next)->next;
            }
            temp = temp->next;
        }
        return head;
    }
};