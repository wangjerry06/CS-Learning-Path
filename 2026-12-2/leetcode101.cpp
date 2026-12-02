// symmetric tree —— 判断二叉树是否镜像对称
#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
};

// 建一个节点：给值，左右子可以不填（默认空）
TreeNode* makeNode(int v, TreeNode* l = nullptr, TreeNode* r = nullptr) {
    TreeNode* p = new TreeNode;
    p->val = v;
    p->left = l;
    p->right = r;
    return p;
}

class Solution {
public:
    // 判断 L、R 两棵子树是否互为镜像
    bool check(TreeNode* L, TreeNode* R) {
        // 一、出口
        if (L == nullptr && R == nullptr) return true;   // 都空，算镜像
        if (L == nullptr || R == nullptr) return false;  // 一个空一个不空，不算

        // 二、当前这一层：值必须相等
        if (L->val != R->val) return false;

        // 三、往下一层拆：外侧配外侧，内侧配内侧
        return check(L->left, R->right) && check(L->right, R->left);
    }

    bool isSymmetric(TreeNode* root) {
        if (root == nullptr) return true;  // 空树算对称
        return check(root->left, root->right);
    }
};

int main() {
    Solution sol;

    // 用例 1：对称树
    //        1
    //      /   \
    //     2     2
    //    / \   / \
    //   3   4 4   3
    TreeNode* t1 = makeNode(1,
        makeNode(2, makeNode(3), makeNode(4)),
        makeNode(2, makeNode(4), makeNode(3)));

    // 用例 2：结构不对称（左边多长了右孩子，右边没有对应的左孩子）
    //        1
    //      /   \
    //     2     2
    //    / \      \
    //   3   4      3
    TreeNode* t2 = makeNode(1,
        makeNode(2, makeNode(3), makeNode(4)),
        makeNode(2, nullptr, makeNode(3)));

    // 用例 3：只有一个节点
    TreeNode* t3 = makeNode(1);

    // 用例 4：空树
    TreeNode* t4 = nullptr;

    bool r1 = sol.isSymmetric(t1);
    bool r2 = sol.isSymmetric(t2);
    bool r3 = sol.isSymmetric(t3);
    bool r4 = sol.isSymmetric(t4);

    cout << "用例1 对称树      结果=" << r1 << "  期望=1" << endl;
    cout << "用例2 结构不对称  结果=" << r2 << "  期望=0" << endl;
    cout << "用例3 单节点      结果=" << r3 << "  期望=1" << endl;
    cout << "用例4 空树        结果=" << r4 << "  期望=1" << endl;

    int wrong = 0;
    if (r1 != true)  wrong++;
    if (r2 != false) wrong++;
    if (r3 != true)  wrong++;
    if (r4 != true)  wrong++;

    if (wrong == 0) cout << endl << "全部用例通过" << endl;
    else            cout << endl << "有 " << wrong << " 个用例未通过" << endl;

    return 0;
}
