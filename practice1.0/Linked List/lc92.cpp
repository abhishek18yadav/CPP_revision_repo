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
    ListNode *reverseBetween(ListNode *head, int left, int right)
    {
        vector<int> arr;
        ListNode *temp = head;
        while (temp)
        {
            arr.push_back(temp->val);
            temp = temp->next;
        }
        left--;
        right--;
        reverse(arr.begin() + left, arr.begin() + right + 1);
        temp = head;
        for (int i = 0; i < arr.size(); i++)
        {
            temp->val = arr[i];
            temp = temp->next;
        }
        return head;
    }
};