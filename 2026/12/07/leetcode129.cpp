//Sum Root to Leaf Numbers
#include<iostream>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
};
class Solution{
    int res;
    public:
    void pathSum(TreeNode* root,int prevSum){
        if(root==nullptr)return;
        int sum=prevSum*10+root->val;
        if(root->left==nullptr&&root->right==nullptr){
            res+=sum;
            return;
        }
        pathSum(root->left,sum);
        pathSum(root->right,sum);
    }
    int sumNumbers(TreeNode* root){
        res=0;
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

    // 用例 1: 树结构
    //      1
    //     / \
    //    2   3
    // 路径 12 + 13 = 25
    TreeNode* root1=newNode(1);
    root1->left=newNode(2);
    root1->right=newNode(3);
    cout<<"tree1 [1,2,3] -> "<<s.sumNumbers(root1)<<" (expect 25)"<<endl;
    freeTree(root1);

    // 用例 2: 树结构
    //        4
    //       / \
    //      9   0
    //     / \
    //    5   1
    // 路径 495 + 491 + 40 = 1026
    TreeNode* root2=newNode(4);
    root2->left=newNode(9);
    root2->right=newNode(0);
    root2->left->left=newNode(5);
    root2->left->right=newNode(1);
    cout<<"tree2 [4,9,0,5,1] -> "<<s.sumNumbers(root2)<<" (expect 1026)"<<endl;
    freeTree(root2);

    // 用例 3: 只有根节点
    TreeNode* root3=newNode(7);
    cout<<"tree3 [7] -> "<<s.sumNumbers(root3)<<" (expect 7)"<<endl;
    freeTree(root3);

    // 用例 4: 空树
    cout<<"empty tree -> "<<s.sumNumbers(nullptr)<<" (expect 0)"<<endl;

    return 0;
}