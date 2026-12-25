#include<iostream>
#include<queue>
#include<unordered_map>
using namespace std;

class Node {
    public:
    Node* left;
    Node* right;
    int val;
    Node (int val){
        this ->val = val;
        this-> left = NULL;
        this-> right = NULL;
    }
};

void pre_order(Node*root){
    if(root==NULL) return;// base case 
    cout<<root->val<<" ";//work
    pre_order(root->left);//call 1
    pre_order(root->right);//call 2
}

void topView(Node* root){
    unordered_map<int, int>m;
    queue<pair<Node* , int> > q;
    pair<Node*,int>r;
    r.first = root;
    r.second = 0;
    m[0] = root->val;
    q.push(root, idx)
}

int main (){
    Node * a = new Node(1);// this is the root of the tree
    Node * b = new Node(2);
    Node * c = new Node(3);
    Node * d = new Node(4);
    Node * e = new Node(5);
    Node * f = new Node(6);
    Node * g = new Node(7);
    Node * h = new Node (0);


    a->left = b;
    a->right = c;
    b->right= e;
    b->left= d;
    c->left= f;
    c->right= g;
    c->left = h;

    pre_order(a);
    
    

}