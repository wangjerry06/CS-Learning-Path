//Binary Tree Maximum Path Sum
//
// 一句话内核：对每个节点问「路径以我为拐点时最大是多少」，
// 所有节点交上来的候选分数里最大的那个，就是全局答案。
// 所以把大树拆成「根 + 左子树 + 右子树」，一棵棵小树各自算、各自交。
#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr){}
};
class Solution{
    public:
    // mSum 是一个数：所有小树的 throughSum 打擂台留下的冠军分数。
    // 它不是某棵小树，也不是「最大和长在哪」，只是擂台上的分数。
    int mSum;

    // 返回 upSum：从本节点出发、向下只走一条臂能拿到的最大增益，
    // 顶端留着接口，好让父节点接上去。
    int maxSum(TreeNode* root){
        // 一、出口
        // 空节点返回 0：这一侧没有臂可接，贡献为 0（对应下面的 max(L,0)）。
        if(root==nullptr)return 0;

        // 二、拆
        // 左右各递一发，拿回 L / R。
        // 注意：L、R 不是「左右子树的和」，而是「从子树根出发只走一条臂的最大增益」。
        // 子树内部的最大路径和早就记在 mSum 上了 —— 往上传的是能接的接口，
        // 不是那棵子树的历史最好成绩。
        int L=maxSum(root->left);
        int R=maxSum(root->right);

        // 三、合：算两个数，两种命运
        // throughSum：双臂穿过根，到此封口，只用来打擂台。
        // 注意 1：负数臂加上去只会把和拖小，而路径允许「到我这里就收手」，
        //        所以 max(L,0) 里的 0 就是「不选这一臂」的权利。
        int throughSum=root->val+max(L,0)+max(R,0);

        // upSum：只挑一边（或都不挑），顶端留接口，return 给父节点。
        // 注意 2：不是为了值最大，而是因为父节点要往上接 ——
        //        路径在任一节点最多分叉一次；双臂已在根处分过叉，
        //        再让父节点接上去就成了 Y 形三岔，根本不是一条 path。
        int upSum=root->val+max(max(L,0),max(R,0));
        mSum=max(mSum,throughSum);   // 就地打擂台
        return upSum;                // 交接口，不交成绩单
    }
    int maxPathSum(TreeNode* root) {
        // INT_MIN 起步而不是 0：全负树里每个 throughSum 都是负数，0 会冒充答案。
        mSum=INT_MIN;
        maxSum(root);                // 每个节点都当过一次拐点
        return mSum;                 // 遍历完，擂台上的就是全场冠军
    }
};
int main(){
    TreeNode n1(-10),n2(9),n3(20),n4(15),n5(7);
    n1.left=&n2;
    n1.right=&n3;
    n3.left=&n4;
    n3.right=&n5;
    Solution solution;
    int result=solution.maxPathSum(&n1);
    cout<<"maxPathSum = "<<result<<" (expected: 42)"<<endl;
    return result==42?0:1;
}