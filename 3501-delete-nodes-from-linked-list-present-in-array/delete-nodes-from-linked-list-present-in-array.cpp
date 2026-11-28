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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        unordered_set<int> s;
        for(int num:nums){
            s.insert(num);
        }
        while(head!=nullptr && s.find(head->val)!=s.end()){
            head=head->next;
        }
        ListNode* curr=head;
        while(curr!=nullptr && curr->next!=nullptr){
            if(s.find(curr->next->val)!=s.end()){
                curr->next=curr->next->next;
            }else{
                curr=curr->next;
            }
        }
        return head;
    }
};