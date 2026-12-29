//average of levels in binary tree
#include<iostream>
#include<deque>
#include<vector>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
};
class Solution{
    public:
    vector<double> averageOfLevels(TreeNode* root){
        vector<double> res;
        deque<TreeNode*> q;
        q.push_back(root);
        int n=1;
        while(!q.empty()){
            double sum=0.0;
            int m=0;
            for(int i=0;i<n;++i){
                TreeNode* f=q.front();
                q.pop_front();
                sum+=f->val;
                if(f->left!=nullptr){
                    q.push_back(f->left);
                    m++;
                }
                if(f->right!=nullptr){
                    q.push_back(f->right);
                    m++;
                }
            }
            res.push_back(sum/n);
            n=m;
        }
        return res;
    }
};
