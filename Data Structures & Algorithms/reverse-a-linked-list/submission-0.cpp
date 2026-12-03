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
    ListNode* reverseList(ListNode* head) {

        ListNode* first = nullptr;
        while(head != nullptr && head!= nullptr) {
            ListNode* copy = head;
            head = head->next;
            copy->next = first;
            first = copy;
        }
        return first;
        
    }
};
