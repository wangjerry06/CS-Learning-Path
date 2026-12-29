//partition list
#include <cstddef>
#include<iostream>
#include<vector>
using namespace std;
struct ListNode{
    int val;
    ListNode* next;
    ListNode(int x):val(x),next(nullptr){}
};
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
class Solution{
    public:
    ListNode* partition(ListNode* head,int x){
        ListNode dummy(0);
        dummy.next=head;
        ListNode* p=&dummy;
        ListNode tail(0);
        ListNode* q=&tail;
        while(p->next!=nullptr){
            if(p->next->val>=x){
                ListNode* victim=p->next;
                p->next=victim->next;
                q->next=victim;
                q=q->next;
            }
            else p=p->next;
        }
        q->next=nullptr;
        p->next=tail.next;
        return dummy.next;
    }
};
vector<int> toVector(ListNode* head){
    vector<int> result;
    while(head!=nullptr){
        result.push_back(head->val);
        head=head->next;
    }
    return result;
}
void print(const vector<int>& values){
    if(values.empty()){
        cout<<"(empty)\n";
        return;
    }
    for(size_t i=0;i<values.size();++i){
        if(i!=0) cout<<"->";
        cout<<values[i];
    }
    cout<<'\n';
}
int main(){
    struct TestCase{
        vector<int> values;
        int x;
        vector<int> expected;
    };
    vector<TestCase> cases={
        {{1,4,3,2,5,2},3,{1,2,2,4,3,5}},
        {{2,1},2,{1,2}},
        {{1,4},3,{1,4}},
        {{},3,{}},
        {{3,3,3},3,{3,3,3}},
        {{1,1,1},2,{1,1,1}},
        {{5},3,{5}},
        {{1},3,{1}}
    };
    Solution solution;
    int failed=0;
    for(const TestCase& test:cases){
        ListNode* head=build(test.values);
        ListNode* partitioned=solution.partition(head,test.x);
        vector<int> actual=toVector(partitioned);
        bool passed=(actual==test.expected);
        if(!passed) ++failed;
        cout<<(passed?"PASS":"FAIL")<<" x="<<test.x<<" : ";
        print(actual);
        release(partitioned);
    }
    if(failed==0) cout<<"All tests passed\n";
    else cout<<failed<<" test(s) failed\n";
    return failed;
}