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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==nullptr || k==0) return head;
        int l=0;
        ListNode* temp=head;
        ListNode* tail=head;
        while(temp!=nullptr){
            l++;
            tail=temp;
            temp=temp->next;
        }
        k=k%l;
        if(k==0) return head;// rotations needed
        int remainingNodes=l-k;
        ListNode* newTail=head;
        for(int c=1;c<remainingNodes;c++){
            if(newTail) newTail=newTail->next;
        }
        ListNode* newHead=newTail->next;
        newTail->next=nullptr;
        tail->next=head;
        return newHead;    

    }
};