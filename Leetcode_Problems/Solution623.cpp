// LeetCode Problem 623 : Add One Row to Tree
#include <iostream>
using namespace std;

// TreeNode class for the binary tree
class TreeNode {

    // Public Access Specifier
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
        if (root == nullptr) {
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

    // Add One Row Function
    TreeNode* addOneRow(TreeNode* root, int val, int depth) {
        if (depth == 1) {

            TreeNode* node = new TreeNode(val);
            node->left = root;

            return node;
        }

        return buildTree(root, val, depth - 1);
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

// Main Function
int main() {
    TreeNode* root = new TreeNode(4);

    root->left = new TreeNode(2);
    root->right = new TreeNode(6);

    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(1);

    root->right->left = new TreeNode(5);

    Solution solution;
    int val = 1;
    int depth = 2;

    TreeNode* modifiedRoot = solution.addOneRow(root, val, depth);

    // Print the modified tree (in-order traversal)
    cout << "In-order Traversal of Modified Tree: ";

    solution.printInOrder(modifiedRoot);

    return 0;
}
