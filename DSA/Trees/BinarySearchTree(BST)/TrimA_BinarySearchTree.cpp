// Trim a Binary Search Tree Algorithm Implementation In C++
#include <iostream>
using namespace std;

class TrimA_BinarySearchTree {

    public:

    // Node class for the binary tree
    class TreeNode {
        
        // Data members
        public:
        int val;
        TreeNode* left;
        TreeNode* right;

        // Parameterized Constructor
        TreeNode(int x) {
            this->val = x;
            this->left = nullptr;
            this->right = nullptr;
        }
    };

    // Solution class
    class Solution {

        public:
        // Function to insert the nodes in the binary tree
        TreeNode* insert(TreeNode* root, int val) {
            if (root == nullptr) {
                return new TreeNode(val);
            }

            // Left Subtree
            if (val < root->val) {
                root->left = insert(root->left, val);
            }

            // Right Subtree
            else {
                root->right = insert(root->right, val);
            }

            return root;
        }

        // Function to print the binary tree pre order
        void printPreOrder(TreeNode* root) {
            if (root != nullptr) {
                cout << root->val << " ";
                printPreOrder(root->left);
                printPreOrder(root->right);
            }
        }

        // Function Of Trim BST
        TreeNode* trimBST(TreeNode* root, int low, int high) {
            if (root == nullptr) {
                return nullptr;
            }

            if (root->val < low) {
                return trimBST(root->right, low, high);
            }

            if (root->val > high) {
                return trimBST(root->left, low, high);
            }

            // Recursion Function
            root->left = trimBST(root->left, low, high);
            root->right = trimBST(root->right, low, high);

            return root;
        }
    };
};

// Main function
int main() {
    TrimA_BinarySearchTree::Solution sol;

    TrimA_BinarySearchTree::TreeNode* root = nullptr;

    // Insert nodes into BST
    root = sol.insert(root, 3);
    root = sol.insert(root, 0);
    root = sol.insert(root, 4);
    root = sol.insert(root, 2);
    root = sol.insert(root, 1);

    // Original BST
    cout << "Original BST Preorder: ";
    sol.printPreOrder(root);

    // Trim BST
    int low = 1;
    int high = 3;

    TrimA_BinarySearchTree::TreeNode* result = sol.trimBST(root, low, high);

    // Trimmed BST
    cout << "\n\nTrimmed BST Preorder: ";
    sol.printPreOrder(result);

    return 0;
}
