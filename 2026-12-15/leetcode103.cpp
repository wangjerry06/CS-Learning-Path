//Binary Tree Zigzag Level Order Traversal
#include<iostream>
#include<vector>
#include<deque>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr){}
};
class Solution{
    public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root){
        vector<vector<int>> res;
        if(root==nullptr)return res;
        deque<TreeNode*> q;
        q.push_back(root);
        bool dir=true;
        while(!q.empty()){
            int n=q.size();
            vector<int> nums(n);
            for(int i=0;i<n;++i){
                if(dir){
                    TreeNode* b=q.back();
                    q.pop_back();
                    nums[i]=b->val;
                    if(b->left!=nullptr){
                        q.push_front(b->left);
                    }
                    if(b->right!=nullptr){
                        q.push_front(b->right);
                    }
                }
                else{
                    TreeNode* f=q.front();
                    q.pop_front();
                    nums[i]=f->val;
                    if(f->right!=nullptr){
                        q.push_back(f->right);
                    }
                    if(f->left!=nullptr){
                        q.push_back(f->left);
                    }
                }
            }
            res.push_back(nums);
            dir=!dir;
        }
        return res;
    }
};

//按层序数组建树，-1 表示空节点
TreeNode* buildTree(const vector<int>& vals){
    if(vals.empty()||vals[0]==-1)return nullptr;
    TreeNode* root=new TreeNode(vals[0]);
    deque<TreeNode*> q;
    q.push_back(root);
    int i=1;
    while(i<(int)vals.size()&&!q.empty()){
        TreeNode* cur=q.front();
        q.pop_front();
        if(i<(int)vals.size()){
            if(vals[i]!=-1){
                cur->left=new TreeNode(vals[i]);
                q.push_back(cur->left);
            }
            ++i;
        }
        if(i<(int)vals.size()){
            if(vals[i]!=-1){
                cur->right=new TreeNode(vals[i]);
                q.push_back(cur->right);
            }
            ++i;
        }
    }
    return root;
}

void printRes(const vector<vector<int>>& res){
    cout<<"[";
    for(size_t i=0;i<res.size();++i){
        cout<<"[";
        for(size_t j=0;j<res[i].size();++j){
            cout<<res[i][j];
            if(j+1<res[i].size())cout<<",";
        }
        cout<<"]";
        if(i+1<res.size())cout<<",";
    }
    cout<<"]"<<endl;
}

int main(){
    Solution s;

    //用例1：示例树 [3,9,20,null,null,15,7]，期望 [[3],[20,9],[15,7]]
    vector<int> v1={3,9,20,-1,-1,15,7};
    printRes(s.zigzagLevelOrder(buildTree(v1)));

    //用例2：单节点 [1]，期望 [[1]]
    vector<int> v2={1};
    printRes(s.zigzagLevelOrder(buildTree(v2)));

    //用例3：空树 []，期望 []
    vector<int> v3={};
    printRes(s.zigzagLevelOrder(buildTree(v3)));

    //用例4：四层树 [1,2,3,4,5,6,7,8,9,10,11,12,13,14,15]
    //期望 [[1],[3,2],[4,5,6,7],[15,14,13,12,11,10,9,8]]
    vector<int> v4={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15};
    printRes(s.zigzagLevelOrder(buildTree(v4)));

    return 0;
}