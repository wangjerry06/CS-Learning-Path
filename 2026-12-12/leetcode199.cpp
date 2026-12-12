//Binary Tree Right Side View
#include<iostream>
#include<vector>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr){}
};
class Solution{
    void dfs(TreeNode* root,int n){
        if(root==nullptr)return;
        if(res.size()<n){
            res.push_back(root->val);
        }
        dfs(root->right,n+1);
        dfs(root->left,n+1);
    }
    public:
    vector<int> res;
    vector<int> rightSideView(TreeNode* root){
        res.clear();
        dfs(root,1);
        return res;
    }
};

int main(){
    TreeNode* root=new TreeNode(1);
    root->left=new TreeNode(2);
    root->right=new TreeNode(3);
    root->left->right=new TreeNode(5);
    root->right->right=new TreeNode(4);

    Solution s;
    vector<int> ans=s.rightSideView(root);
    for(int v:ans){
        cout<<v<<" ";
    }
    cout<<endl;
    return 0;
}