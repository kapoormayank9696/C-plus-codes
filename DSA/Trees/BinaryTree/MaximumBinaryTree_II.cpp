// Maximum Binary Tree II Algorithm Implementation in C++
#include <iostream>
using namespace std;

// TreeNode class for the binary tree
class TreeNode {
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

    // Build Tree Function
    TreeNode* buildTree(TreeNode* root, int val, int depth) {

        if (root == nullptr)
        {
            return nullptr;
        }

        if (depth == 1) {
            TreeNode* left = new TreeNode(val);
            TreeNode* right = new TreeNode(val);

            left->left = root->left;
            right->right = root->right;

            root->left = left;
            root->right = right;

            return root;
        }

        // Recursive Function
        root->left = buildTree(root->left, val, depth - 1);
        root->right = buildTree(root->right, val, depth - 1);

        return root;
    }

    // Insert Into Max Tree Function
    TreeNode* insertIntoMaxTree(TreeNode* root, int val) {

        if (root == nullptr) {
            return new TreeNode(val);
        }

        if (val > root->val) {
            TreeNode* node = new TreeNode(val);
            node->left = root;

            return node;
        }

        root->right = insertIntoMaxTree(root->right, val);

        return root;
    }

    // In-order Traversal Function
    void printInOrder(TreeNode* root) {
        if (root == nullptr) {
            return;
        }

        printInOrder(root->left);

        cout << root->val << " ";

        printInOrder(root->right);
    }
};

// Main function
int main() {
    TreeNode* root = new TreeNode(4);

    root->left = new TreeNode(1);
    root->right = new TreeNode(3);
    root->right->left = new TreeNode(2);

    Solution solution;

    int val = 5;

    TreeNode* updatedRoot = solution.insertIntoMaxTree(root, val);
    cout << "In-order Traversal of the Updated Max Tree: ";
    solution.printInOrder(updatedRoot);

    return 0;
}
