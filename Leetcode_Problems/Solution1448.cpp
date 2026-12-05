// LeetCode Problem 1448 : Count Good Nodes in Binary Tree
#include <iostream>
#include <climits>
using namespace std;

// TreeNode class for the binary tree
class TreeNode {
    // Public Specifier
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
    int count = 0;

    // Count Good Nodes Function
    void countGoods(TreeNode* root, int currMax) {

        if (root->val >= currMax)
        {
            currMax = root->val;
            count++;
        }

        if (root->left != nullptr)
            this->countGoods(root->left, currMax);

        if (root->right != nullptr)
            this->countGoods(root->right, currMax);
    }

    // Good Nodes Function
    int goodNodes(TreeNode* root) {

        count = 0;

        if (root == nullptr)
            return 0;

        this->countGoods(root, INT_MIN);

        return this->count;
    }
};

// Main function
int main() {
    // Creating Binary Tree
    TreeNode* root = new TreeNode(3);

    root->left = new TreeNode(1);
    root->right = new TreeNode(4);

    root->left->left = new TreeNode(3);

    root->right->left = new TreeNode(1);
    root->right->right = new TreeNode(5);

    // Creating Solution object
    Solution obj;

    // Calling Good Nodes Function
    int result = obj.goodNodes(root);

    // Printing Result
    cout << "Count of Good Nodes: " << result << endl;

    return 0;
}
