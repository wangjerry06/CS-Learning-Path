//Lowest Common Ancestor of a Binary Tree
#include<iostream>
#include<queue>
#include<string>
#include<vector>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution{
    public:
    TreeNode* res;
    int dfs(TreeNode* root, TreeNode* p,TreeNode* q){
        if(root==nullptr)return 0;
        int l=dfs(root->left,p,q);
        int r=dfs(root->right,p,q);
        int sum=0;
        if(root==p||root==q)sum++;
        sum+=l+r;
        if(sum==2&&res==nullptr)res=root;
        return sum;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q){
        res=nullptr;
        dfs(root,p,q);
        return res;
    }
};

//按层序遍历序列建树，"#" 表示空节点
TreeNode* buildTree(const vector<string>& seq){
    if(seq.empty()||seq[0]=="#")return nullptr;
    TreeNode* root=new TreeNode(stoi(seq[0]));
    queue<TreeNode*> que;
    que.push(root);
    size_t i=1;
    while(!que.empty()&&i<seq.size()){
        TreeNode* cur=que.front();
        que.pop();
        if(i<seq.size()&&seq[i]!="#"){
            cur->left=new TreeNode(stoi(seq[i]));
            que.push(cur->left);
        }
        i++;
        if(i<seq.size()&&seq[i]!="#"){
            cur->right=new TreeNode(stoi(seq[i]));
            que.push(cur->right);
        }
        i++;
    }
    return root;
}

//按值查找节点，找不到返回 nullptr
TreeNode* findNode(TreeNode* root,int val){
    if(root==nullptr)return nullptr;
    queue<TreeNode*> que;
    que.push(root);
    while(!que.empty()){
        TreeNode* cur=que.front();
        que.pop();
        if(cur->val==val)return cur;
        if(cur->left)que.push(cur->left);
        if(cur->right)que.push(cur->right);
    }
    return nullptr;
}

//用一个用例检验：建树 -> 找 p、q -> 求最近公共祖先 -> 打印结果
void runTest(const vector<string>& seq,int pv,int qv){
    TreeNode* root=buildTree(seq);
    TreeNode* p=findNode(root,pv);
    TreeNode* q=findNode(root,qv);
    if(p==nullptr||q==nullptr){
        cout<<"p = "<<pv<<", q = "<<qv<<" -> 树中不存在该节点，跳过"<<endl;
        return;
    }
    Solution sol;
    TreeNode* ans=sol.lowestCommonAncestor(root,p,q);
    cout<<"p = "<<pv<<", q = "<<qv<<" -> LCA = "<<(ans?to_string(ans->val):string("null"))<<endl;
}

int main(){
    //测试树：
    //            3
    //          /   \
    //         5     1
    //        / \   / \
    //       6   2 0   8
    //          / \
    //         7   4
    vector<string> seq={"3","5","1","6","2","0","8","#","#","7","4"};

    runTest(seq,5,1);   //期望 3
    runTest(seq,5,4);   //期望 5（5 自身就是 4 的祖先）
    runTest(seq,6,4);   //期望 5
    runTest(seq,7,8);   //期望 3
    return 0;
}
