//Binary Search Tree Iterator
#include<iostream>
#include<stack>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr){}
};
class BSTIterator {
public:
    stack<TreeNode*> st;
    void updateSt(TreeNode* root){
        while(root!=nullptr){
            st.push(root);
            root=root->left;
        }
    }
    BSTIterator(TreeNode* root) {
        updateSt(root);
    }
    
    int next() {
        TreeNode* cur=st.top();
        st.pop();
        updateSt(cur->right);
        return cur->val;
    }
    
    bool hasNext() {
        return !st.empty();
    }
};