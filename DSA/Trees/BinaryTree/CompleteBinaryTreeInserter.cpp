// Complete Binary Tree Inserter Algorithm Implementation In C++
#include <iostream>
#include <queue>
using namespace std;

// Node class for the binary tree
class TreeNode {
    public:
    // Data members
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

// CBT Inserter Class
class CBTInserter {
    public:
    TreeNode* root;
    queue<TreeNode*> q;

    // Parameterized Constructor
    CBTInserter(TreeNode* root) {

        this->root = root;

        queue<TreeNode *> temp;
        temp.push(root);

        while (!temp.empty()) {
            TreeNode* node = temp.front();
            temp.pop();

            if (node->left != nullptr) {
                temp.push(node->left);
            }

            if (node->right != nullptr) {
                temp.push(node->right);
            }

            if (node->left == nullptr || node->right == nullptr) {
                q.push(node);
            }
        }
    }

    // Insert Function
    int insert(int val) {
        TreeNode* node = new TreeNode(val);

        TreeNode* parent = q.front();

        if (parent->left == nullptr) {
            parent->left = node;
        }
        else {
            parent->right = node;
            q.pop();
        }

        q.push(node);

        return parent->val;
    }

    // Get Root Function
    TreeNode* get_root() {
        return root;
    }
};

// Main function
int main() {

    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);

    CBTInserter obj(root);

    cout << obj.insert(5) << endl;
    cout << obj.insert(6) << endl;

    TreeNode* result = obj.get_root();

    cout << "Root: " << result->val << endl;

    return 0;
}
