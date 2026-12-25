#include<iostream>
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

void in_order(Node*root){
    if(root==NULL) return;// base case 
    in_order(root->left);//call 1
    cout<<root->val<<" ";//work
    in_order(root->right);//call 2
}

void post_order(Node*root){
    if(root==NULL) return;// base case 
    post_order(root->left);//call 1
    post_order(root->right);//call 2
    cout<<root->val<<" ";//work
}

void nth_order(Node * root, int curr, int level){
    if(curr >level || root==NULL)return ;
    if(curr==level) cout<<root->val<<" ";
    nth_order(root->right, curr+1, level);
    nth_order(root->left, curr+1, level);
}

int main (){
    Node * a = new Node(1);// this is the root of the tree
    Node * b = new Node(2);
    Node * c = new Node(3);
    Node * d = new Node(4);
    Node * e = new Node(5);
    Node * f = new Node(6);
    Node * g = new Node(7);


    a->left = b;
    a->right = c;
    b->right= e;
    b->left= d;
    c->left= f;
    c->right= g;
 
    // pre_order(a);
    // cout<<endl;

    // in_order(a);
    // cout<<endl;

    // post_order(a);
    // cout<<endl;

    nth_order(a, 1, 1);cout<<endl;// level order traversals
    nth_order(a, 1, 2);cout<<endl;
    nth_order(a, 1, 3);cout<<endl;
    
}