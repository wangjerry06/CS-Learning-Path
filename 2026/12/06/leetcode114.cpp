//Flatten Binary Tree To Linked List
#include<iostream>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(): val(0),left(nullptr),right(nullptr){};
    TreeNode(int x):val(x),left(nullptr),right(nullptr){};
};
class Solution{
    public:
    void flatTree(TreeNode*& root,TreeNode*& tail){
        if(root==nullptr)return;
        flatTree(root->right,tail);
        flatTree(root->left,tail);
        root->right=tail;
        root->left=nullptr;
        tail=root;
    }
    void flatten(TreeNode* root){
        TreeNode* tail=nullptr;
        flatTree(root,tail);
    }
};