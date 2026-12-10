//count complete tree node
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
    bool exist(TreeNode* root,int h,int k){
        int N=(1<<(h-1))+k-1;
        TreeNode* p=root;
        for(int i=h-2;i>=0;--i){
            int bit=(N>>i)&1;
            if(bit==0){
                p=p->left;
            }
            else{
                p=p->right;
            }
            if(p==nullptr)return false;
        }
        return true;
    }
    public:
    int countNodes(TreeNode* root){
        if(root==nullptr)return 0;
        TreeNode* p=root;
        int h=0;
        while(p!=nullptr){
            p=p->left;
            ++h;
        }
        int n=1<<(h-1);
        int lo=1,hi=n;
        int k=1;
        while(lo<=hi){
            int mid=(lo+hi)/2;
            if(exist(root,h,mid)){
                k=mid;
                lo=mid+1;
            }
            else{
                hi=mid-1;
            }
        }
        return n-1+k;
    }
};

// 按层序输入一棵完全二叉树：先读节点个数 n，再读 n 个节点值（从左到右、从上到下）
int main(){
    int n;
    if(!(cin>>n))return 0;
    vector<int> a(n);
    for(int i=0;i<n;++i)cin>>a[i];

    vector<TreeNode*> nodes(n,nullptr);
    for(int i=0;i<n;++i)nodes[i]=new TreeNode(a[i]);
    for(int i=0;i<n;++i){
        if(2*i+1<n)nodes[i]->left=nodes[2*i+1];
        if(2*i+2<n)nodes[i]->right=nodes[2*i+2];
    }

    Solution sol;
    cout<<sol.countNodes(n==0?nullptr:nodes[0])<<endl;

    for(int i=0;i<n;++i)delete nodes[i];
    return 0;
}