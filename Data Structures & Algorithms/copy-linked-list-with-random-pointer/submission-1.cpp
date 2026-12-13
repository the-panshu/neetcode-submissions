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
        if (!head) return nullptr;

        // Map from old nodes to new nodes
        unordered_map<Node*, Node*> m;

        // Step 1: Create a basic copy of the list (next pointers only)
        Node* oldTemp = head;
        Node* newHead = new Node(oldTemp->val);
        Node* newTemp = newHead;

        m[oldTemp] = newTemp;

        oldTemp = oldTemp->next;

        while (oldTemp) {
            Node* newNode = new Node(oldTemp->val);
            newTemp->next = newNode;

            // Store mapping
            m[oldTemp] = newNode;

            newTemp = newTemp->next;
            oldTemp = oldTemp->next;
        }

        // Step 2: Copy the random pointers using the map
        oldTemp = head;
        newTemp = newHead;

        while (oldTemp) {
            if (oldTemp->random) {
                newTemp->random = m[oldTemp->random];
            } else {
                newTemp->random = nullptr;
            }
            oldTemp = oldTemp->next;
            newTemp = newTemp->next;
        }

        return newHead;
    }
};
