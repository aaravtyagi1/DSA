#include<iostream>
using namespace std;
class Node{
    public:
        int val;
        Node* next;
        Node(int val){
            this->next= next;// use to excess Next and then asiign it a new value 
            this->val= val;// this is assigning the value we are giving to the node
        }
};

int main (){

    Node* a= new Node(10);
    Node* b= new Node(20);
    Node* c= new Node(30);
    Node* d= new Node(40);
    a->next=b;
    b->next=c;
    c->next=d;
    d->next= NULL;
    Node*temp = a;
    while(temp!=NULL){// we will always use pointers
        cout<<temp->val<<" ";//first printinf 
        temp= temp->next;//moving further next to address
    }
}