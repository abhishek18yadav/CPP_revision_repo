#include<bits/stdc++.h>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr){} ListNode(int x) : val(x), next(nullptr){} ListNode(int x, ListNode *next) : val(x), next(next){}
                                                                                                            
};

class Solution
{
public:
    ListNode *reverseList(ListNode *head)
    {
        if (!head)
            return NULL;
        if (!head->next)
            return head;
        ListNode *curr = head->next;
        ListNode *prev = head;
        prev->next = NULL;

        while (curr)
        {
            ListNode *after = curr->next;
            curr->next = prev;
            prev = curr;
            curr = after;
        }
        return prev;
    }
};