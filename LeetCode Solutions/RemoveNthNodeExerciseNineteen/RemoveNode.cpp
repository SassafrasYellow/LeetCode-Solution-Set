#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* ptr = head;
        ListNode* temp = head;

        // Move ptr n steps ahead
        for (int i = 0; i < n; i++) {
            ptr = ptr->next;
        }
  
        // If removing the first node
        if (ptr == nullptr) {
            return head->next;
        }

        // Move both pointers
        while (ptr->next != nullptr) {
            ptr = ptr->next;
            temp = temp->next;
        }

        // Remove node
        temp->next = temp->next->next;

        return head;
    }
};

//Prints the list
void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
  //Creates the list
    ListNode* head = new ListNode(1,
                        new ListNode(2,
                        new ListNode(3,
                        new ListNode(4,
                        new ListNode(5)))));

    int n = 2;

    Solution RemoveNth;
    head = RemoveNth.removeNthFromEnd(head, n);

    while (head != nullptr) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;

    return 0;
}