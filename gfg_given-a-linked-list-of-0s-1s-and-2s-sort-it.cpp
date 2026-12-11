/* Node is defined as
  class Node {
  public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/
class Solution {
  public:
    Node* segregate(Node* head) {
        if (head == NULL) return NULL;

        Node* ptr = head;
        Node* hold = head;

        
        while (ptr != NULL) {
            if (ptr->data == 0) {
                swap(ptr->data, hold->data);
                hold = hold->next;
            }
            ptr = ptr->next;
        }

        
        ptr = hold;
        while (ptr != NULL) {
            if (ptr->data == 1) {
                swap(ptr->data, hold->data);
                hold = hold->next;
            }
            ptr = ptr->next;
        }

        return head;
    }
};
