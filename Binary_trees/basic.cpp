#include<iostream>
using namespace std;

class Node{
    public: 
        int val;
        Node * left;
        Node* right;
        Node(int val){
            this->left = NULL;
            this->right = NULL;
            this->val = val;
        }
};

int sum_tree(Node*root, int &sum){
    if(root==NULL) return 0;
    sum+=root->val;
    sum_tree(root->left, sum);
    sum_tree(root->right, sum);
    return sum;
}

void display_tree(Node*root){
    if(root==NULL) return;
    cout<<root->val<<" ";
    display_tree(root->left);
    display_tree(root->right);
}

int size_calc(Node* root, int &summ){
    if(root==NULL) return 0;
    summ ++;
    size_calc( root->left,summ);                              
    size_calc(root->right, summ);
    return summ;
}

int max_val(Node* root, int maxx){
    if(root==NULL) return INT16_MIN;
    int lmax = max_val(root->left, maxx );
    int rmax = max_val(root->right, maxx);
    return max(root->val, max(lmax, rmax));//This is the way to select biggest element from 3 elements (root , left and right )
}

int product(Node* root) {
    if (root == NULL)
        return 1; // multiplicative identity
    return root->val * product(root->left) * product(root->right);
}

int levels(Node * root){
    if (root==NULL) return 0;
    return 1+ max(levels(root->left), levels(root->right));
}

int main(){
    Node * a = new Node(1);// this is the root of the tree
    Node * b = new Node(2);
    Node * c = new Node(3);
    Node * d = new Node(4);
    Node * e = new Node(5);
    Node * f = new Node(6);
    Node * g = new Node(7);
    Node * h = new Node(8);
    Node * i = new Node(9);

    a->left = b;
    a->right = c;
    b->right= e;
    b->left= d;
    c->left= f;
    c->right= g;
    d->left= h;
    g->right= i;
    int sum =0;
    display_tree(a);
    cout<<endl;
    cout<<"sum of all the elements of the tree is " <<sum_tree(a,sum)<<endl;
    int summ=0;
    cout<<"The size of binary tree is "<<size_calc(a, summ)<<endl;
    cout<<"Maximum element in the tree is "<<max_val(a, 0)<<endl;
    cout<<"The product of full tree is "<<product(a)<<endl;
    cout<<"the number of levels in the tree is "<<levels(a)<<endl;
    return 0;
}