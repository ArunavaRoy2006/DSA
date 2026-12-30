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
    ListNode* deleteMiddle(ListNode* head) {
        ListNode* temp=head;
        int cnt=0;
        if (head->next == nullptr) {
            return nullptr;
        }
        while(temp!=NULL){
            cnt++;
            temp=temp->next;
        }
        
        int mid=(cnt/2)+1;
        temp=head;
        ListNode* prev=NULL;
        int i=1;
        while(temp!=NULL){
            if(i==mid){
                prev->next=temp->next;
                delete temp;
                break;
            }
            i++;
            prev=temp;
            temp=temp->next;
        }
        return head;
    }
};