#include <iostream>
using namespace std;

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        
        if (head==NULL || head->next==NULL)
        return false;
        
        ListNode* current1 = head;
        ListNode* current2= head->next->next;
        while (current1!=current2 && current1!=NULL && current2!=NULL)
        {
            current1 = current1->next;

            if (current2->next==NULL)
            {
                current2 = current2->next;
                break;
            }

            current2 = current2->next->next;
        }

        if (current1!=NULL && current2!=NULL)
        return true;

        return false;
    }
};