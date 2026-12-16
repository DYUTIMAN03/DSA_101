class Solution {
public:
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        vector<int>vec;

        ListNode* temp = head;
        while(temp!=NULL){
            vec.push_back(temp->val);
            temp = temp->next;
        }

        unordered_set<int> st(nums.begin(), nums.end());
        vector<int>ans;

        for(auto &x: vec){
            if(st.find(x) == st.end()){
                ans.push_back(x);
            }
        }

        ListNode* dummy = new ListNode(0);
        ListNode* curr = dummy;

        for(int x: ans){
            curr->next = new ListNode(x);
            curr = curr->next;
        }
        return dummy->next;
    }
};