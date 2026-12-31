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
    ListNode* oddEvenList(ListNode* head) {
        if(head==nullptr) return nullptr;
        ListNode* dummy1= new ListNode(-1);
        ListNode* dummy2= new ListNode(-1);
        ListNode* cur1= dummy1;
        ListNode* cur2= dummy2;
        ListNode* temp= head;
        //int cnt=0;
        //while(temp!=NULL){
        //    cnt++;
        //}
        int i=1;
        temp=head;
        while(temp!=NULL){
            if(i%2==1){
                ListNode* newNode1= new ListNode(temp->val);
                cur1->next=newNode1;
                cur1=cur1->next;
                //i++;
            }
            else{
                ListNode* newNode2= new ListNode(temp->val);
                cur2->next=newNode2;
                cur2=cur2->next;
                //i++;
            }
            i++;
            temp=temp->next;
        }
        dummy1=dummy1->next;
        dummy2=dummy2->next;
        cur1=dummy1;
        while(cur1->next!=NULL){
            cur1=cur1->next;
        }
        cur1->next=dummy2;
        return dummy1;
    }
};