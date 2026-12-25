#include<iostream>
using namespace std;
//leetcode 237
class Node {
    public:
    int val;
    Node*next=NULL;
    Node(int val){
        this -> next =next;
        this -> val = val;
    }
};

int display(Node* temp){
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp= temp->next;
    }
    cout<<endl;
}
void deleteNode(Node*head, Node*target){
    Node* temp=head;
    while(temp->next!=target){
    temp=temp->next;
    }
    temp->next=temp->next->next;
}

int main(){
    Node* a= new Node(10);
    Node* b= new Node(20);
    Node* c= new Node(30);
    Node* d= new Node(40);
    a->next=b;
    b->next=c;
    c->next=d;
    d->next= NULL;
    display(a);
    deleteNode(a,a);
    display(a);
    return 0; 
}