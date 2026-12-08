/*
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        unordered_map<int, int> mp;

        ListNode* curr = head;
        while(curr!=NULL){
            mp[curr->val]++;
            curr = curr->next;
        }

        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* prev = dummy;
        curr = head;

        while(curr) {
            if(mp[curr->val] > 1)
                prev->next = curr->next;
            else
                prev = curr;

            curr = curr->next;
        }
        return dummy->next;
    }
};
*/

/*
Approach:
1. Traverse the linked list and store the frequency of each node's value in an unordered_map.
2. Create a dummy node before the head.
3. Traverse the list again using curr and prev.
4. If the frequency of the current value is greater than 1,
   skip that node using prev->next = curr->next.
5. Otherwise, move prev forward.
6. Return dummy->next.

TC: O(n)
SC: O(n)
*/


class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* curr = head;
        ListNode* dummy = new ListNode(-1);
        dummy->next = head;

        ListNode* prev = dummy;

        while(curr != NULL && curr->next != NULL){
            if(curr->val == curr->next->val){
                //duplicate found
                int duplicate = curr->val;
                while(curr != NULL && curr->val == duplicate){
                    curr = curr->next;
                }
                prev->next = curr;
            }
            else{
                prev = prev->next;
                curr= curr->next;
            }
        }
        return dummy->next;; 
    }
};


/*
Approach:
1. Create a dummy node before the head.
2. Use curr to traverse and prev to track the last unique node.
3. If curr and curr->next have the same value,
   store that value as duplicate.
4. Skip all consecutive nodes having that duplicate value.
5. Connect prev->next to curr, skipping the entire duplicate group.
6. If no duplicate is found, move prev and curr forward.
7. Return dummy->next.

TC: O(n)
SC: O(1)
*/