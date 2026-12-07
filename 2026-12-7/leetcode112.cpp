//path sum
#include<iostream>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
};
class Solution{
    int target;
    bool res;
    public:
    void pathSum(TreeNode* root,int prevSum){
        if(res==true)return;
        if(root==nullptr)return;
        int sum=prevSum+root->val;
        if(root->left==nullptr&&root->right==nullptr)res=(sum==target)?true:false;
        pathSum(root->left,sum);
        pathSum(root->right,sum);
    }
    bool hasPathSum(TreeNode* root,int targetSum){
        target=targetSum;
        res=false;
        if(root==nullptr)return res;
        pathSum(root,0);
        return res;
    }
};

TreeNode* newNode(int val){
    TreeNode* node=new TreeNode;
    node->val=val;
    node->left=nullptr;
    node->right=nullptr;
    return node;
}

void freeTree(TreeNode* root){
    if(root==nullptr)return;
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}

int main(){
    Solution s;

    // 树结构:
    //        5
    //      /   \
    //     4     8
    //    /     / \
    //   11    13  4
    //  /  \       \
    // 7    2       1
    TreeNode* root=newNode(5);
    root->left=newNode(4);
    root->right=newNode(8);
    root->left->left=newNode(11);
    root->left->left->left=newNode(7);
    root->left->left->right=newNode(2);
    root->right->left=newNode(13);
    root->right->right=newNode(4);
    root->right->right->right=newNode(1);

    int targets[]={22,27,26,18,100};
    for(int t:targets){
        cout<<"targetSum="<<t<<" -> "<<(s.hasPathSum(root,t)?"true":"false")<<endl;
    }

    // 空树
    cout<<"empty tree, targetSum=0 -> "<<(s.hasPathSum(nullptr,0)?"true":"false")<<endl;

    freeTree(root);
    return 0;
}