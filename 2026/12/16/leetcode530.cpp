//Minimum Absolute Difference in BST
#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
};
class Solution{
    public:
    int res;
    // 返回 root 子树的最小值和最大值（通过引用带回）
    void dfs(TreeNode* root, int& mn, int& mx){
        // 一、初始化：先把最小、最大都定成根
        mn = root->val;
        mx = root->val;
        // 二、左子树：最小取左，检查「左子树最大值」与「根」
        if(root->left != nullptr){
            int lmn, lmx;
            dfs(root->left, lmn, lmx);
            res = min(res, root->val - lmx);
            mn = lmn;
        }
        // 三、右子树：最大取右，检查「根」与「右子树最小值」
        if(root->right != nullptr){
            int rmn, rmx;
            dfs(root->right, rmn, rmx);
            res = min(res, rmn - root->val);
            mx = rmx;
        }
    }
    int getMinimumDifference(TreeNode* root){
        res = INT_MAX;
        int mn, mx;
        dfs(root, mn, mx);
        return res;
    }
};
int main(){
    // 测试用例：root = [4,2,6,1,3]
    //        4
    //       / \
    //      2   6
    //     / \
    //    1   3
    // 期望输出：1
    TreeNode* n1 = new TreeNode{1, nullptr, nullptr};
    TreeNode* n3 = new TreeNode{3, nullptr, nullptr};
    TreeNode* n2 = new TreeNode{2, n1, n3};
    TreeNode* n6 = new TreeNode{6, nullptr, nullptr};
    TreeNode* root = new TreeNode{4, n2, n6};

    Solution s;
    cout << s.getMinimumDifference(root) << endl;
    return 0;
}
