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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        
        ListNode* tamp2 = new ListNode(0);
        ListNode* tamp = tamp2;
        int carry = 0;
        while(l1 != nullptr || l2 !=nullptr || carry != 0){
            int sum = 0;
            sum = sum + carry;
                if(l1!=nullptr){
                    sum = sum + l1->val;
                    l1 = l1->next;
                }
                if(l2 != nullptr){
                    sum = sum + l2->val;
                    l2 = l2->next;
                }

                carry = sum/10;

                ListNode* x = new ListNode(sum%10);
                tamp->next = x;
                tamp = tamp->next;
        }
        return tamp2->next;
        
    }
};