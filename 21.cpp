#include <iostream>
#include <vector>

using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution
{
public:
    ListNode *mergeTwoLists(ListNode *list1, ListNode *list2)
    {
        ListNode *temp1 = list1;
        ListNode *temp2 = list2;
        ListNode *head = nullptr;
        if (temp1 == nullptr)
        {
            head = temp2;
            return head;
        }
        if (temp2 == nullptr)
        {
            head = temp1;
            return head;
        }
        if (temp1->val < temp2->val)
        {
            head = temp1;
            temp1 = temp1->next;
        }
        else
        {
            head = temp2;
            temp2 = temp2->next;
        }
        ListNode *startHead = head;
        while (!(temp1 == nullptr) || !(temp2 == nullptr))
        {
            if (temp1 == nullptr)
            {
                head->next = temp2;
                return startHead;
            }
            if (temp2 == nullptr)
            {
                head->next = temp1;
                return startHead;
            }
            if (temp1->val < temp2->val)
            {
                head->next = temp1;
                head = head->next;
                temp1 = temp1->next;
            }
            else
            {
                head->next = temp2;
                head = head->next;
                temp2 = temp2->next;
            }
        }
        return startHead;
    }
};

// --- Helper Functions for Local Debugging ---
ListNode *buildLinkedList(const vector<int> &arr)
{
    if (arr.empty())
        return nullptr;
    ListNode *head = new ListNode(arr[0]);
    ListNode *curr = head;
    for (size_t i = 1; i < arr.size(); ++i)
    {
        curr->next = new ListNode(arr[i]);
        curr = curr->next;
    }
    return head;
}

void printLinkedList(ListNode *head)
{
    cout << "[";
    while (head)
    {
        cout << head->val;
        if (head->next)
            cout << ", ";
        head = head->next;
    }
    cout << "]" << endl;
}

int main()
{
    Solution sol;

    // Example 1
    ListNode *l1 = buildLinkedList({1, 2, 4});
    ListNode *l2 = buildLinkedList({1, 3, 4});
    cout << "Example 1: ";
    printLinkedList(sol.mergeTwoLists(l1, l2));

    // Example 2
    l1 = buildLinkedList({});
    l2 = buildLinkedList({});
    cout << "Example 2: ";
    printLinkedList(sol.mergeTwoLists(l1, l2));

    // Example 3
    l1 = buildLinkedList({});
    l2 = buildLinkedList({0});
    cout << "Example 3: ";
    printLinkedList(sol.mergeTwoLists(l1, l2));

    return 0;
}