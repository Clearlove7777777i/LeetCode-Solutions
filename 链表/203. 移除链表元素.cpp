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
    ListNode* removeElements(ListNode* head, int val) {
        // 移除头结点的可能情况
        while(head != NULL && head->val == val)
            head = head->next;
        // 非头结点
        if(head != NULL)
        {
            ListNode*a = head;
            ListNode*b = a->next;
            while(b != NULL)
            {
                if(b->val == val)
                {
                    a->next = b->next;
                    b = a->next;
                }
                else
                {
                    a = a->next;
                    if(a == NULL)
                        break;
                    b = a->next;
                }
            }
        }
        return head;
    }
};