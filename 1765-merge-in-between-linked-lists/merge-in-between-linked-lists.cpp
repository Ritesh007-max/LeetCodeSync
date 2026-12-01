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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {

        ListNode* list2tail = list2;
        while (list2tail->next != nullptr) {
            list2tail = list2tail->next;
        }

        int count = 0;

        ListNode* temp = list1;
        ListNode* branchStart = nullptr;
        ListNode* branchEnd = nullptr;

        while (temp != nullptr) {
            if (count == a - 1) {
                branchStart = temp;
            }
            if (count == b + 1) {
                branchEnd = temp;
                break;
            }
            temp = temp->next;
            count++;
        }

        branchStart->next = list2;
        list2tail->next = branchEnd;

        return list1;
    }
};