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
        unordered_set<int> st(nums.begin(),nums.end());
         ListNode* tempo=new ListNode(0);
         tempo->next=head;
         ListNode* temp=tempo;
         ListNode* temp2=head;
         while(temp2!=NULL){
            if(st.find(temp2->val)!=st.end()){
               temp->next=temp2->next; }
            
            else{temp=temp->next;}
            temp2=temp2->next;
     
        }
        return tempo->next ;
    }
};