#include <iostream>
#include <queue>
using namespace std;

// TreeNode structure
struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;
    
    TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
};

// Basic Binary Tree class
class BinaryTree {
private:
    TreeNode* root;

    // Helper function to insert nodes
    TreeNode* insertNode(TreeNode* node, int val) {
        if (node == nullptr) {
            return new TreeNode(val);
        }
        
        if (val < node->data) {
            node->left = insertNode(node->left, val);
        } else {
            node->right = insertNode(node->right, val);
        }
        
        return node;
    }

    // Inorder traversal helper
    void inorderTraversal(TreeNode* node) {
        if (node == nullptr) return;
        inorderTraversal(node->left);
        cout << node->data << " ";
        inorderTraversal(node->right);
    }

    // Preorder traversal helper
    void preorderTraversal(TreeNode* node) {
        if (node == nullptr) return;
        cout << node->data << " ";
        preorderTraversal(node->left);
        preorderTraversal(node->right);
    }

    // Postorder traversal helper
    void postorderTraversal(TreeNode* node) {
        if (node == nullptr) return;
        postorderTraversal(node->left);
        postorderTraversal(node->right);
        cout << node->data << " ";
    }

    // Level order traversal (BFS)
    void levelOrderTraversal(TreeNode* node) {
        if (node == nullptr) return;
        
        queue<TreeNode*> q;
        q.push(node);
        
        while (!q.empty()) {
            TreeNode* current = q.front();
            q.pop();
            cout << current->data << " ";
            
            if (current->left) q.push(current->left);
            if (current->right) q.push(current->right);
        }
    }

    // Calculate height of tree
    int calculateHeight(TreeNode* node) {
        if (node == nullptr) return 0;
        return 1 + max(calculateHeight(node->left), calculateHeight(node->right));
    }

public:
    BinaryTree() : root(nullptr) {}

    // Insert a value into the tree
    void insert(int val) {
        root = insertNode(root, val);
    }

    // Tree traversals
    void inorder() {
        cout << "Inorder: ";
        inorderTraversal(root);
        cout << endl;
    }

    void preorder() {
        cout << "Preorder: ";
        preorderTraversal(root);
        cout << endl;
    }

    void postorder() {
        cout << "Postorder: ";
        postorderTraversal(root);
        cout << endl;
    }

    void levelOrder() {
        cout << "Level Order: ";
        levelOrderTraversal(root);
        cout << endl;
    }

    // Get tree height
    int height() {
        return calculateHeight(root);
    }

    // Search for a value (BST search)
    bool search(int val) {
        TreeNode* current = root;
        while (current != nullptr) {
            if (current->data == val) {
                return true;
            } else if (val < current->data) {
                current = current->left;
            } else {
                current = current->right;
            }
        }
        return false;
    }
};

int main() {
    BinaryTree tree;
    
    // Insert elements
    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);
    tree.insert(60);
    tree.insert(80);
    
    // Perform traversals
    tree.inorder();
    tree.preorder();
    tree.postorder();
    tree.levelOrder();
    
    // Get tree height
    cout << "Tree height: " << tree.height() << endl;
    
    // Search for values
    cout << "Search 40: " << (tree.search(40) ? "Found" : "Not Found") << endl;
    cout << "Search 45: " << (tree.search(45) ? "Found" : "Not Found") << endl;
    
    return 0;
}