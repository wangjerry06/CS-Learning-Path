//Rotate List
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
struct ListNode{
    int val;
    ListNode* next;
    ListNode(int x):val(x),next(nullptr){}
};
class Solution{
    public:
    ListNode* build(vector<int> values){
        ListNode dummy(0);
        ListNode* tail=&dummy;
        for(int value:values){
            ListNode* fresh=new ListNode(value);
            tail->next=fresh;
            tail=fresh;
        }
        return dummy.next;
    }
    void release(ListNode* head){
        while(head!=nullptr){
            ListNode* victim=head->next;
            delete head;
            head=victim;
        }
    }
    ListNode* rotateRight(ListNode* head,int k){
        if(head==nullptr||k==0)return head;
        unordered_map<int,ListNode*> m;
        int n=0;
        ListNode dummy(0);
        dummy.next=head;
        ListNode* p=&dummy;
        while(p->next!=nullptr){
            p=p->next;
            ++n;
            m[n]=p;
        }
        k=k%n;
        if(k==0)return head;
        p->next=head;
        m[n-k]->next=nullptr;
        return m[n-k+1];
    }
};

// 打印整条链，空链单独标出来，避免"什么都没打印"和"程序挂了"分不清
void printList(ListNode* head){
    if(head==nullptr){
        cout<<"(空链表)";
        return;
    }
    for(ListNode* q=head; q!=nullptr; q=q->next){
        cout<<q->val<<" ";
    }
}

// 一个用例：建表 -> 旋转 -> 打印 -> 释放
void runCase(Solution& s, vector<int> values, int k){
    ListNode* head=s.build(values);
    ListNode* result=s.rotateRight(head,k);
    cout<<"n="<<(int)values.size()<<" k="<<k<<"  ->  ";
    printList(result);
    cout<<endl;
    s.release(result);
}

int main(){
    Solution s;
    cout<<"===== Rotate List 本地自测 ====="<<endl;

    runCase(s,{1,2,3,4,5},2);    // 期望 4 5 1 2 3   官方样例
    runCase(s,{1,2,3,4,5},0);    // 期望 1 2 3 4 5   k=0，入口直接返回
    runCase(s,{1,2,3,4,5},5);    // 期望 1 2 3 4 5   k==n，取模后归零
    runCase(s,{1,2,3,4,5},7);    // 期望 4 5 1 2 3   k>n，7%5=2 等价于 k=2
    runCase(s,{1,2,3,4,5},25);   // 期望 1 2 3 4 5   k 是 n 的倍数
    runCase(s,{1},1);            // 期望 1           单节点，k==n
    runCase(s,{1,2},1);          // 期望 2 1         两节点

    // 空链表单独走一遍，release 传 nullptr 本身是安全的
    ListNode* empty=s.rotateRight(nullptr,0);
    cout<<"n=0 k=0  ->  ";
    printList(empty);
    cout<<endl;
    s.release(empty);

    return 0;
}