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
    ListNode* reverseBetween(ListNode* head, int left, int right) {

        if(head == NULL || left == right || head->next == NULL) return head;
       

        ListNode *p = head;
        ListNode *leftptr = NULL;
        ListNode *leftside = NULL;
        int posi = 1;
        while(posi < left){
            leftptr = p;
            p = p->next;
            posi++;
        }
        leftside = p;
 
        ListNode *q = NULL, *r = NULL;    

        while(posi <= right){
            r = q;
            q = p;
            p = p->next;
            q->next = r;
            posi++;
        }

        if(leftptr != NULL){
            leftptr->next = q;
        }else{
            head = q;
        }
        leftside->next = p;
    
        return head; 
    }
};