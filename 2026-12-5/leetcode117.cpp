//Populating Next Right Pointers in Each Node II
#include<iostream>
#include<deque>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node* next;
    Node():val(0),left(NULL),right(NULL),next(NULL){}
    Node(int _val):val(_val),left(NULL),right(NULL),next(NULL){}
    Node(int _val,Node* _left,Node* _right,Node* _next):val(_val),left(_left),right(_right),next(_next){}
};
class Solution{
    public:
    deque<Node*> q;
    int k;
    int pusher(Node*& root){
        int t=0;
        if(root->left!=NULL){
            q.push_back(root->left);
            ++t;
        }
        if(root->right!=NULL){
            q.push_back(root->right);
            ++t;
        }
        return t;
    }
    void _connect(Node*& root){
        int t=0;
        Node* p=q.front();
        q.pop_front();
        t+=pusher(p);
        for(int i=0;i<k-1;++i){
            Node* n=q.front();
            q.pop_front();
            t+=pusher(n);
            p->next=n;
            p=n;
        }
        p->next=NULL;
        k=t;
    }
    Node* connect(Node* root){
        if(root==nullptr)return root;
        q.clear();
        k=1;
        q.push_back(root);
        while(!q.empty()){
            _connect(root);
        }
        return root;
    }
};