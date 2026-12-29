//construct binary tree from preorder and inorder traversal
#include<iostream>
#include<vector>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr){};
};
class Solution{
    public:
    TreeNode* build(vector<int>& preorder,vector<int>& inorder,int p,int l,int n){
        if(n==0)return nullptr;
        auto u=new TreeNode(preorder[p]);
        int k=0;
        while(inorder[l+k]!=preorder[p])++k;
        u->left=build(preorder,inorder,p+1,l,k);
        u->right=build(preorder,inorder,p+1+k,l+1+k,n-1-k);
        return u;
    }
    TreeNode* buildTree(vector<int>& preorder,vector<int>& inorder){
        return build(preorder,inorder,0,0,(int)preorder.size());
    }
};
void printPreorder(TreeNode* u){
    if(!u)return;
    cout<<u->val<<" ";
    printPreorder(u->left);
    printPreorder(u->right);
}
void printInorder(TreeNode* u){
    if(!u)return;
    printInorder(u->left);
    cout<<u->val<<" ";
    printInorder(u->right);
}
int main(){
    vector<int> preorder={3,9,20,15,7};
    vector<int> inorder={9,3,15,20,7};
    Solution sol;
    TreeNode* root=sol.buildTree(preorder,inorder);
    cout<<"preorder: ";
    printPreorder(root);
    cout<<"\ninorder:  ";
    printInorder(root);
    cout<<endl;
    return 0;
}