//Kth Smallest Element in a BST
#include<iostream>
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
};
class Solution{
    public:
    int res;
    int n;
    bool dfs(TreeNode* root,const int k){
        if(root==nullptr)return false;
        if(dfs(root->left,k))return true;
        n++;
        if(n==k){
            res=root->val;
            return true;
        }
        return dfs(root->right,k);
    }
    int kthSmallest(TreeNode* root,int k){
        n=0;
        dfs(root,k);
        return res;
    }
};