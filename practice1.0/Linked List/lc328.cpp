#include<bits/stdc++.h>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr){} ListNode(int x) : val(x), next(nullptr){} ListNode(int x, ListNode *next) : val(x), next(next){}
                                                                                                            
};



// class Solution {
// public:
    ListNode* oddEvenList(ListNode* head) {
        if(!head or !head->next)return head;
        ListNode* oddhed = head, *evenhed = head->next;
        ListNode* tempO = oddhed , * tempE = evenhed, *temp = evenhed->next;
        int i = 1;
        while(temp){
            if(i%2 != 0 ){
                tempO->next = temp;
                tempO = tempO->next;
            }
            if(i%2 == 0){
                tempE->next = temp;
                tempE = tempE->next;
            }
            i++;
            temp = temp->next;
        }
        tempO->next = evenhed;
        tempE->next = NULL;
        return oddhed;
    }
// };