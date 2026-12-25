#include<iostream>
using namespace std;

class Node{
    public:
        int val ;
        Node* left;
        Node* right;
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

void invert(Node* root){
    if(root==NULL) return ;
    Node* temp = root->left;
    root->left = root->right;
    root->right = temp;
    invert(root->left);
    invert(root->right);
    return;
}

void display_tree(Node*root){
    if(root==NULL) return;
    cout<<root->val<<" ";
    display_tree(root->left);
    display_tree(root->right);
}

int main (){
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    Node* e = new Node(50);
    Node* f = new Node(60);
    Node* g = new Node(70);

    a->left= b;
    a->right= c;
    b->left= d;
    b->right = e;
    c->right = g;
    c->left = f;
    display_tree(a);
    cout<<endl;
    invert(a);
    display_tree(a);
    return 0;

}