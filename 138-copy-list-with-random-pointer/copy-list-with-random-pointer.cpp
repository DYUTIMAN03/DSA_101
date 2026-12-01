class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(head == NULL) return NULL;

        unordered_map<Node*, Node*> mp;
        
        Node* curr = head;
        Node* prev = NULL;
        Node* newHead = NULL;

        while(curr != NULL){
            Node* temp = new Node(curr->val);
            mp[curr] = temp;

            if(newHead == NULL){
                newHead = temp;
                prev = newHead;
            } else{
                prev->next = temp;
                prev = temp;
            }
            curr = curr->next;
        }
        curr = head;
        Node* newCurr = newHead;

        while(curr){
            if(curr->random == NULL){
                newCurr->random = NULL;
            } else{
                newCurr->random = mp[curr->random];
            }
            curr = curr->next;
            newCurr = newCurr->next;
        }
        return newHead;
    }
};

// Approach: Hash Map (Two Passes)
// We use an unordered_map to connect every original node with its corresponding copied node.

// Pass 1: Create the copied linked list
// 1. Traverse the original linked list using curr.
// 2. Create a new node with the same value using new Node(curr->val).
// 3. Store the mapping in the hash map:
//    mp[curr] = temp
//    - Key: Original node's address.
//    - Value: Corresponding copied node's address.
// 4. Connect the copied nodes using prev->next.
// 5. Move to the next original node.
// Pass 2: Assign random pointers
// 1. Traverse both linked lists simultaneously.
// 2. If the original node's random pointer is NULL, set the copied node's random pointer to NULL.
// 3. Otherwise, use mp[curr->random] to find the corresponding copied node.
// 4. Assign it to newCurr->random.
// Finally, return newHead.