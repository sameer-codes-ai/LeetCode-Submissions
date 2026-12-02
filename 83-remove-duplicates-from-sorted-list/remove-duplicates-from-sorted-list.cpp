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
    ListNode* deleteDuplicates(ListNode* head) {
        unordered_map<int, int> mp;
        ListNode* t1=head;
        
        while(head!=nullptr && head->next!=nullptr){
            mp[head->val]++;
            if(mp[head->next->val]){
                head->next=head->next->next;
            }else
            head=head->next;
        }
        return t1;
    }
};