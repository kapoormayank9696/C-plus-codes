// Sum of Root To Leaf Binary Numbers Algorithm Implementation In C++

#include <iostream>
#include <vector>
using namespace std;

// TreeNode Class
class TreeNode {
    public:
    
    // Data Members
    int val;
    TreeNode* left;
    TreeNode* right;

    // Parameterized Constructor
    TreeNode(int val) {
        this->val = val;
        this->left = nullptr;
        this->right = nullptr;
    }
};

// Binary Tree Class
class BinaryTree {
public:
    int index = -1;

    // Build Tree Function
    TreeNode* buildTree(vector<int>& arr) {

        index++;

        if(index >= arr.size() || arr[index] == -1) {
            return nullptr;
        }

        TreeNode* root = new TreeNode(arr[index]);

        root->left = buildTree(arr);
        root->right = buildTree(arr);

        return root;
    }

    // Sum of Root To Leaf Binary Numbers Function
    int sumRootToLeaf(TreeNode* root) {
        return dfs(root, 0);
    }

    // Depth-First Search
    int dfs(TreeNode* node, int currentSum) {

        if(node == nullptr) {
            return 0;
        }

        currentSum = (currentSum << 1) | node->val;

        if(node->left == nullptr && node->right == nullptr) {
            return currentSum;
        }

        return dfs(node->left, currentSum) +
               dfs(node->right, currentSum);
    }

    // Print Tree Function
    void printTree(TreeNode* root) {

        if(root == nullptr) {
            return;
        }

        cout << root->val << " ";

        printTree(root->left);
        printTree(root->right);
    }
};

// Main function
int main() {

    // Creating BinaryTree object
    BinaryTree tree;

    // Creating Array
    vector<int> arr = {1, 0, 0, -1, -1, 1, -1, -1, 1, -1, -1};

    // Building Binary Tree
    TreeNode* root = tree.buildTree(arr);

    // Printing Binary Tree
    tree.printTree(root);

    cout << endl;

    // Calling Sum of Root To Leaf Binary Numbers Function
    cout << "Sum of Root To Leaf Binary Numbers: "
         << tree.sumRootToLeaf(root) << endl;

    return 0;
}
