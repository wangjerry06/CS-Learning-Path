//Construct Binary Tree from Inorder and Postorder Traversal
#include<iostream>
#include<vector>
#include<queue>
#include<string>
#include<algorithm>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr){};
};
class Solution{
    public:
    TreeNode* build(vector<int>& in,vector<int>& post,int p,int l,int n){
        if(n==0){
            return nullptr;
        }
        int value=post[p+n-1];
        auto u=new TreeNode(value);
        int k=0;
        while(in[l+k]!=value)++k;
        u->left=build(in,post,p,l,k);
        u->right=build(in,post,p+k,l+k+1,n-k-1);
        return u;
    }
    TreeNode* buildTree(vector<int>& inorder,vector<int>& postorder){
        return build(inorder,postorder,0,0,(int)inorder.size());
    }
};

void printVector(const vector<int>& v){
    cout<<"[";
    for(size_t i=0;i<v.size();++i){
        if(i)cout<<", ";
        cout<<v[i];
    }
    cout<<"]\n";
}

void printLevelOrder(TreeNode* root){
    if(root==nullptr){
        cout<<"[]\n";
        return;
    }
    queue<TreeNode*> q;
    q.push(root);
    vector<string> out;
    while(!q.empty()){
        TreeNode* cur=q.front();
        q.pop();
        if(cur==nullptr){
            out.push_back("null");
            continue;
        }
        out.push_back(to_string(cur->val));
        if(cur->left||cur->right){
            q.push(cur->left);
            q.push(cur->right);
        }
    }
    while(!out.empty()&&out.back()=="null")out.pop_back();
    cout<<"[";
    for(size_t i=0;i<out.size();++i){
        if(i)cout<<", ";
        cout<<out[i];
    }
    cout<<"]\n";
}

void collectInorder(TreeNode* root,vector<int>& out){
    if(root==nullptr)return;
    collectInorder(root->left,out);
    out.push_back(root->val);
    collectInorder(root->right,out);
}

void collectPostorder(TreeNode* root,vector<int>& out){
    if(root==nullptr)return;
    collectPostorder(root->left,out);
    collectPostorder(root->right,out);
    out.push_back(root->val);
}

void destroy(TreeNode* root){
    if(root==nullptr)return;
    destroy(root->left);
    destroy(root->right);
    delete root;
}

bool validInput(const vector<int>& in,const vector<int>& post){
    if(in.size()!=post.size())return false;
    vector<int> a=in,b=post;
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    if(a!=b)return false;
    return adjacent_find(a.begin(),a.end())==a.end();
}

int main(){
    // 输入格式：n，接着 n 个中序序列整数，再接着 n 个后序序列整数
    vector<int> inorder,postorder;
    int n=0;
    if(cin>>n){
        if(n<0||n>1000){
            cerr<<"n must be between 0 and 1000\n";
            return 1;
        }
        inorder.resize(n);
        postorder.resize(n);
        for(int& x:inorder){
            if(!(cin>>x)){
                cerr<<"Invalid inorder sequence\n";
                return 1;
            }
        }
        for(int& x:postorder){
            if(!(cin>>x)){
                cerr<<"Invalid postorder sequence\n";
                return 1;
            }
        }
    }else{
        cout<<"No input detected, using the LeetCode sample.\n";
        cout<<"Input format: n, then n inorder values, then n postorder values.\n";
        inorder={9,3,15,20,7};
        postorder={9,15,7,20,3};
    }
    if(!validInput(inorder,postorder)){
        cerr<<"Invalid input: both traversals must contain the same distinct values\n";
        return 1;
    }
    cout<<"Inorder:   ";
    printVector(inorder);
    cout<<"Postorder: ";
    printVector(postorder);

    Solution solution;
    TreeNode* root=solution.buildTree(inorder,postorder);
    cout<<"Built tree (level order): ";
    printLevelOrder(root);

    vector<int> rebuiltInorder,rebuiltPostorder;
    collectInorder(root,rebuiltInorder);
    collectPostorder(root,rebuiltPostorder);
    cout<<"Rebuilt inorder:   ";
    printVector(rebuiltInorder);
    cout<<"Rebuilt postorder: ";
    printVector(rebuiltPostorder);
    cout<<"Verification: "<<((rebuiltInorder==inorder&&rebuiltPostorder==postorder)?"passed":"failed")<<"\n";

    destroy(root);
    return 0;
}
