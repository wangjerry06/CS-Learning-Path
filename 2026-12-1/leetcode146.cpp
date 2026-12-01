//LRU Cache
#include<iostream>
#include<vector>
using namespace std;
struct ListNode{
    int key;
    int val;
    ListNode* prev;
    ListNode* next;
    ListNode(int k,int x):key(k),val(x),prev(nullptr),next(nullptr){}
};
class LRUCache {
    int n;
    int length=0;
    vector<ListNode*> m;
    ListNode dummy{-1,0};
    ListNode* tail=&dummy;
    void deletor(ListNode* victim){
        if(victim==nullptr)return;
        victim->prev->next=victim->next;
        if(victim->next==nullptr){
            tail=victim->prev;
        }
        else{
            victim->next->prev=victim->prev;
        }
        delete victim;
    }
    void additionor(int key,int value){
        ListNode* fresh=new ListNode(key,value);
        tail->next=fresh;
        fresh->prev=tail;
        tail=fresh;
    }
    void movetotail(ListNode* tar){
        if(tar==tail)return;
        tar->prev->next=tar->next;
        tar->next->prev=tar->prev;
        tar->next=nullptr;
        tar->prev=tail;
        tail->next=tar;
        tail=tar;
    }
public:
    LRUCache(int capacity) {
        n=capacity;
        m.assign(10001,nullptr);
    }
    ~LRUCache(){
        ListNode* cur=dummy.next;
        while(cur!=nullptr){
            ListNode* nxt=cur->next;
            delete cur;
            cur=nxt;
        }
    }
    
    int get(int key) {
        ListNode* tar=m[key];
        if(tar==nullptr)return -1;
        movetotail(tar);
        return tar->val;
    }
    
    void put(int key, int value) {
        if(m[key]==nullptr){
            if(length==n){
                m[dummy.next->key]=nullptr;
                deletor(dummy.next);
            }
            else{
                ++length;
            }
            additionor(key,value);
            m[key]=tail;
        }
        else{
            m[key]->val=value;
            movetotail(m[key]);
        }
    }
};

int main(){
    // LeetCode 146 官方样例
    cout<<"[capacity = 2]"<<endl;
    LRUCache cache(2);
    cache.put(1,1);
    cache.put(2,2);
    cout<<"get(1) = "<<cache.get(1)<<"   expect 1"<<endl;
    cache.put(3,3);                 // 容量满，淘汰最久未用的 key 2
    cout<<"get(2) = "<<cache.get(2)<<"   expect -1"<<endl;
    cache.put(4,4);                 // 容量满，淘汰最久未用的 key 1
    cout<<"get(1) = "<<cache.get(1)<<"   expect -1"<<endl;
    cout<<"get(3) = "<<cache.get(3)<<"   expect 3"<<endl;
    cout<<"get(4) = "<<cache.get(4)<<"   expect 4"<<endl;

    // 覆盖已有 key：值要更新，且该 key 变成最近使用，淘汰时先淘汰别人
    cout<<endl<<"[capacity = 2, 覆盖已有 key]"<<endl;
    LRUCache cache2(2);
    cache2.put(1,1);
    cache2.put(2,2);
    cache2.put(1,10);               // 更新 key 1，key 2 变成最久未用
    cache2.put(3,3);                // 淘汰 key 2
    cout<<"get(1) = "<<cache2.get(1)<<"   expect 10"<<endl;
    cout<<"get(2) = "<<cache2.get(2)<<"   expect -1"<<endl;
    cout<<"get(3) = "<<cache2.get(3)<<"   expect 3"<<endl;

    // capacity = 1 的边界
    cout<<endl<<"[capacity = 1]"<<endl;
    LRUCache cache3(1);
    cache3.put(2,1);
    cout<<"get(2) = "<<cache3.get(2)<<"   expect 1"<<endl;
    cache3.put(3,2);
    cout<<"get(2) = "<<cache3.get(2)<<"   expect -1"<<endl;
    cout<<"get(3) = "<<cache3.get(3)<<"   expect 2"<<endl;
    return 0;
}
