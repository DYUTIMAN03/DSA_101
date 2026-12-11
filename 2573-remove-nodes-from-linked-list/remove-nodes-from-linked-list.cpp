/*
class Solution {
public:
    ListNode* removeNodes(ListNode* head) {
        stack<ListNode*> st;
        ListNode* curr = head;

        while(curr!=NULL){
            st.push(curr);
            curr = curr->next;
        }
        curr = st.top();
        st.pop();
        int maxNode = curr->val;

        ListNode* resultHead = new ListNode(curr->val);

        while(!st.empty()){
            curr = st.top();
            st.pop();  

            if(curr->val < maxNode){
                continue;
            } else{
                ListNode* newHead = new ListNode(curr->val);
                newHead->next = resultHead;
                resultHead = newHead;
                maxNode = curr->val;
            }
        }
        return resultHead;
    }
};


Approach:
1. Push all linked list nodes into a stack.
2. Process nodes from right to left using LIFO.
3. Maintain maxNode to track the maximum value seen so far.
4. If current node value is smaller than maxNode,
   discard it because a greater node exists to its right.
5. Otherwise, create a new node and insert it
   at the beginning of the result linked list.
6. Update maxNode and return resultHead.

Time Complexity: O(n) - Each node is pushed and popped exactly once.

Space Complexity: O(n)
- Stack stores all n nodes.
- Result linked list also requires O(n) space.
*/

class Solution {
public:
    ListNode* removeNodes(ListNode* head) {
        if(head == NULL || head->next == NULL) return head;

        ListNode* nextNode = removeNodes(head->next);

        if(head->val < nextNode->val){
            return nextNode;
        }
        else{
            head->next = nextNode;
            return head;
        }
    }
};
/*
Approach:
- Recursively process the linked list from right to left.
- Compare current node with the next surviving node.
- If current value is smaller, skip it by returning nextNode.
- Otherwise, connect current node to nextNode and return head.

Time Complexity: O(n)
Space Complexity: O(n) due to recursion stack.
*/

/*
//Approach-3 (Using reverse)
//T.C : O(n)
//S.C : O(1)
class Solution {
private:
    ListNode* reverseList(ListNode* head) {
        if(head == NULL || head->next == NULL) return head;

        ListNode* last = reverseList(head->next);
        head->next->next = head;
        head->next = NULL;
        
        return last;
    }
public:
    ListNode* removeNodes(ListNode* head) {
        head = reverseList(head);

        int maximum = 0;
        ListNode* prev = NULL;
        ListNode* current = head;

        while (current != NULL) {
            maximum = max(maximum, current->val);

            if (current->val < maximum) {
                if (prev == NULL) {
                    // we're deleting the head of the list
                    head = current->next;
                    current = head;
                } else {
                    prev->next = current->next;
                    current = current->next;
                }
            }
            else {
                prev = current;
                current = current->next;
            }
        }
        return reverseList(head);
    }
};

Approach:
- Use recursion to process the linked list from right to left.
- Recursively process head->next first.
- Compare current node with the next surviving node.
- If current value is smaller, skip it by returning nextNode.
- Otherwise, connect head->next to nextNode and return head.

Time Complexity: O(n)
Space Complexity: O(n) due to recursion stack.
*/