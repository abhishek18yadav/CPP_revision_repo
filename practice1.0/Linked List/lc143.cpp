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
#include <bits/stdc++.h>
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
    void reorderList(ListNode *head)
    {
        if (!head || !head->next)
            return;
        ListNode *slow = head, *fast = head;
        while (fast->next and fast->next->next)
        {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode *curr2 = slow->next;
        slow->next = NULL;

        // reverse
        ListNode *prev = NULL;
        while (curr2)
        {
            ListNode *nxt = curr2->next;
            curr2->next = prev;
            prev = curr2;
            curr2 = nxt;
        }
        ListNode *ptr2 = prev, *ptr1 = head;

        //
        ListNode *lst1 = NULL, *lst2 = NULL;
        while (ptr1 and ptr2)
        {
            lst1 = ptr1->next;
            lst2 = ptr2->next;
            ptr1->next = ptr2;
            ptr2->next = lst1;
            ptr1 = lst1;
            ptr2 = lst2;
        }
        return;
    }
};