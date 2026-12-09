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
    ListNode* swapPairs(ListNode* head) {
        ListNode* temp = head;
        bool isFirst = true;
        if (head == nullptr || head->next == nullptr)
            return head;
        ListNode* prevNode;
        while (temp != nullptr && temp->next != nullptr) {
            if (isFirst) {
                ListNode* tempHead = head;
                ListNode* temp1 = head->next;
                ListNode* temp2 = temp1->next;
                head = temp1;
                head->next = tempHead;
                (head->next)->next = temp2;
                prevNode = head->next;
                isFirst = false;
            } else {
                ListNode* temp1 = (temp->next)->next;
                prevNode->next = temp->next;
                (prevNode->next)->next = temp;
                temp->next = temp1;
                prevNode = (prevNode->next)->next;
            }
            temp = temp->next;
            if (temp == nullptr)
                break;
        }
        return head;
    }
};