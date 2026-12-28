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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        int cnt = 0;

        // Count nodes
        while(temp != NULL) {
            cnt++;
            temp = temp->next;
        }

        // If head needs to be deleted
        if(cnt == n) {
            ListNode* del = head;
            head = head->next;
            delete del;
            return head;
        }

        ListNode* prev = NULL;
        temp = head;
        int i = 0;

        while(temp != NULL) {
            if(i == cnt-n) {
                prev->next = temp->next;
                delete temp;
                break;
            }

            prev = temp;
            temp = temp->next;
            i++;
        }

        return head;
    }
};