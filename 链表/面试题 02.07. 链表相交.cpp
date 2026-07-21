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
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* curA = headA;
        ListNode* curB = headB;
        int a = 0 , b = 0;
        while(curA != nullptr){ curA = curA->next;  a ++;   }
        while(curB != nullptr){ curB = curB->next;  b ++;   }
        int dif = a - b;
        curA = headA;
        curB = headB;
        if(dif > 0)
        {
            while(dif --)
                curA = curA->next;
        }
        else
        {
            dif = -dif;
            while(dif --)
                curB = curB->next;
        }
        while(curA != nullptr && curB != nullptr)
        {
            if(curA == curB)
                return curA;
            curA = curA->next;
            curB = curB->next;
        }
        return nullptr;

    }
};