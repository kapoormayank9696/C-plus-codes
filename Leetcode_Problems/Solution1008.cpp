// LeetCode Problem 1008 : Construct Binary Search Tree from Preorder Traversal
#include <iostream>
#include <vector>
using namespace std;

class ConstructBinarySearchTreeFromPreorderTraversal
{
public:
    // Node class for the binary tree
    class TreeNode
    {

        // Data members
    public:
        int val;
        TreeNode *left;
        TreeNode *right;

        // Parameterized Constructor
        TreeNode(int x)
        {
            this->val = x;
            this->left = nullptr;
            this->right = nullptr;
        }
    };

    // Solution class
    class Solution
    {

    public:
        // Build Tree Function
        TreeNode *buildTree(TreeNode *root, int val)
        {

            if (root == nullptr)
            {
                return new TreeNode(val);
            }

            if (val < root->val)
            {
                root->left = buildTree(root->left, val);
            }

            if (root->val < val)
            {
                root->right = buildTree(root->right, val);
            }

            return root;
        }

        // BST From Pre-Order Function
        TreeNode *bstFromPreorder(vector<int> &preorder)
        {

            TreeNode *root = nullptr;
            for (int num : preorder)
            {
                root = buildTree(root, num);
            }

            return root;
        }

        // Function to print the binary tree pre order
        void printPreOrder(TreeNode *root)
        {

            if (root != nullptr)
            {
                cout << root->val << " ";
                printPreOrder(root->left);
                printPreOrder(root->right);
            }
        }
    };
};

// Main function
int main() {

    ConstructBinarySearchTreeFromPreorderTraversal::Solution sol;
    vector<int> preorder = {8, 5, 1, 7, 10, 12};

    // Construct BST from Preorder
    ConstructBinarySearchTreeFromPreorderTraversal::TreeNode *root =
        sol.bstFromPreorder(preorder);

    // Print BST Preorder
    cout << "BST Preorder Traversal: ";
    sol.printPreOrder(root);

    return 0;
}
