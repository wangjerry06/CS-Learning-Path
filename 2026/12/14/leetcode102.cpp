//Binary Tree Level Order Traversal
#include<iostream>
#include<vector>
#include<deque>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
};
class Solution{
    public:
    vector<vector<int>> levelOrder(TreeNode* root){
        deque<TreeNode*> q;
        q.push_back(root);
        vector<vector<int>> res;
        if(root==nullptr)return res;
        while(!q.empty()){
            int n=q.size();
            vector<int> level(n);
            for(int i=0;i<n;++i){
                TreeNode* f=q.front();
                level[i]=f->val;
                q.pop_front();
                if(f->left!=nullptr){
                    q.push_back(f->left);
                }
                if(f->right!=nullptr){
                    q.push_back(f->right);
                }
            }
            res.push_back(level);
        }
        return res;
    }
};
TreeNode* newNode(int v){
    TreeNode* node=new TreeNode();
    node->val=v;
    node->left=nullptr;
    node->right=nullptr;
    return node;
}
int main(){
    // 构造测试用例: [3,9,20,null,null,15,7]
    //        3
    //       / \
    //      9   20
    //         /  \
    //        15   7
    TreeNode* root=newNode(3);
    root->left=newNode(9);
    root->right=newNode(20);
    root->right->left=newNode(15);
    root->right->right=newNode(7);

    Solution s;
    vector<vector<int>> res=s.levelOrder(root);

    cout<<"["<<endl;
    for(size_t i=0;i<res.size();++i){
        cout<<"  [";
        for(size_t j=0;j<res[i].size();++j){
            cout<<res[i][j];
            if(j+1<res[i].size())cout<<",";
        }
        cout<<"]";
        if(i+1<res.size())cout<<",";
        cout<<endl;
    }
    cout<<"]"<<endl;
    return 0;
}