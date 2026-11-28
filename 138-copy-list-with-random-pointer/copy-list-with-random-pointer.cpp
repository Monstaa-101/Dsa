/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {

        if(head == NULL) return NULL;

        unordered_map< Node*, Node*> m;

        Node *newHead = new Node(head->val);
        // newHead->data = head->data;
        m[head] = newHead;

        Node *oldptr = head->next;
        Node *newptr = newHead;

        while(oldptr != NULL){
            Node *t = new Node(oldptr->val);
            // t->data = oldptr->data;
            m[oldptr] = t;
            newptr->next = t;
            oldptr = oldptr->next;
            newptr = newptr->next;
        }
        newptr = NULL;

        newptr = newHead;
        oldptr = head;        
        while(newptr!=NULL){
            newptr->random = m[oldptr->random];
            newptr = newptr->next;
            oldptr = oldptr->next;
        }
    return newHead;
    }
}; 