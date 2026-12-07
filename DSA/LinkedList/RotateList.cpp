// Rotate List Algorithm Implementation In C++
#include<iostream>
using namespace std;

// ListNode class
class ListNode {
    public:
    int val;
    ListNode* next;

    // Paramterized constructor
    ListNode(int val) {
        this->val = val;
        this->next = nullptr;
    }
};

// Solution class
class Solution {
    public:
    ListNode* head = nullptr;

    // Build The Linked List
    ListNode* buildList(int val) {
        ListNode* newNode = new ListNode(val);
        if (head == nullptr) {
            head = newNode;
        } else {
            ListNode* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
        return head;
    }

    // Rotate The Linked List
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head || !head->next || k == 0) {
            return head;
        }

        int size = 0;
        ListNode* temp = head;
        while (temp) {
            size++;
            temp = temp->next;
        }

        k = k % size;
        while(k > 0) {
            ListNode* prev = nullptr;
            ListNode* curr = head;
            while (curr->next != nullptr) {
                prev = curr;
                curr = curr->next;
            }
            prev->next = nullptr;
            curr->next = head;
            head = curr;
            k --;
        }
        return head;
    }

    // Print The Linked List
    void printList(ListNode* head) {
        ListNode* temp = head;
        while (temp != nullptr) {
            cout << temp->val << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

// Main function
int main() {
    Solution solution;
    int n, val, k;
    cout << "Enter the number of nodes: ";
    cin >> n;
    cout << "Enter the nodes: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        solution.buildList(val);
    }
    cout << "Enter the number of positions to rotate: ";
    cin >> k;
    solution.head = solution.rotateRight(solution.head, k);
    cout << "Rotated List: ";
    solution.printList(solution.head);
    return 0;
}
