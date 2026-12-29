//clone graph
#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
class Solution{
    unordered_map<Node*,Node*> m;
    public:
    void dfs(Node* cnode,Node* node){
        vector<Node*> n;
        for(Node* it:node->neighbors){
            if(!m.count(it)){
                Node* fresh=new Node(it->val,{});
                m[it]=fresh;
                dfs(fresh,it);
            }
            n.push_back(m[it]);
        }
        cnode->neighbors=n;
    }
    Node* cloneGraph(Node* node){
        if(node==nullptr)return nullptr;
        m.clear();
        Node* fresh=new Node(node->val,{});
        m[node]=fresh;
        dfs(fresh,node);
        return fresh;
    }
};
static void printGraph(Node* node){
    unordered_map<Node*,bool> vis;
    vector<Node*> q{node};
    vis[node]=true;
    for(size_t i=0;i<q.size();i++){
        Node* cur=q[i];
        cout<<cur->val<<" -> ";
        for(Node* nb:cur->neighbors){
            cout<<nb->val<<" ";
            if(!vis.count(nb)){
                vis[nb]=true;
                q.push_back(nb);
            }
        }
        cout<<"\n";
    }
}
int main(){
    // 样例: adjList = [[2,4],[1,3],[2,4],[1,3]]
    Node* n1=new Node(1);
    Node* n2=new Node(2);
    Node* n3=new Node(3);
    Node* n4=new Node(4);
    n1->neighbors={n2,n4};
    n2->neighbors={n1,n3};
    n3->neighbors={n2,n4};
    n4->neighbors={n1,n3};

    Solution s;
    Node* c1=s.cloneGraph(n1);

    cout<<"原图:\n";
    printGraph(n1);
    cout<<"克隆图:\n";
    printGraph(c1);

    // 校验: 结构一致且完全深拷贝(无节点共享)
    unordered_map<Node*,Node*> ori2clone;
    vector<Node*> a{n1},b{c1};
    ori2clone[n1]=c1;
    for(size_t i=0;i<a.size();i++){
        Node* o=a[i];
        Node* c=b[i];
        bool ok=(o->val==c->val && o->neighbors.size()==c->neighbors.size());
        for(size_t j=0;ok && j<o->neighbors.size();j++){
            Node* onb=o->neighbors[j];
            Node* cnb=c->neighbors[j];
            if(!ori2clone.count(onb)){
                ori2clone[onb]=cnb;
                a.push_back(onb);
                b.push_back(cnb);
            }
            if(ori2clone[onb]!=cnb) ok=false;
        }
        if(!ok){
            cout<<"校验失败: 节点 "<<o->val<<"\n";
            return 1;
        }
    }
    bool shared=false;
    for(auto& kv:ori2clone){
        for(auto& kv2:ori2clone){
            if(kv.first==kv2.second) shared=true;
        }
    }
    cout<<"节点数: "<<ori2clone.size()<<"\n";
    cout<<(shared?"存在共享节点(非深拷贝)\n":"深拷贝校验通过\n");
    return 0;
}