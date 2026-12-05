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
    ListNode* partition(ListNode* head, int x) {
        ListNode * Ldummy= new ListNode(0);
        ListNode * Rdummy= new ListNode(0);

        ListNode *L= Ldummy;
        ListNode *R=Rdummy;

        while(head!=NULL){
          if(head->val < x){
            L->next=head;
            L=L->next;
          }else{
            R->next=head;
            R=R->next;
          }
          head=head->next;
        }
        R->next=NULL;
        L->next=Rdummy->next;
        return Ldummy->next;
    }
};