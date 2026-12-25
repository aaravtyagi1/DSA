#include<iostream>
using namespace std;

class Node{
    public:    
    int val;//make sure that both val and next are in public only
    Node * next;
    Node(int val){
        this->next=next;
        this->val = val;

    }
};
// normal printing forward
void display(Node* head){
    if (head==NULL)return ;
    cout<<head->val<<" ";// here we first print then next call stars
    display(head->next);
}

// backward printing
// void display(Node* head){
//     if (head==NULL)return ;
//     display(head->next);//here we first calls and reach end condition and prints the last one first 
//     cout<<head->val<<" ";// and prints the val at the time of returning 
//}

int main (){
// creating new nodes
    Node *a= new Node(100);
    Node *b= new Node(200);
    Node *c= new Node(300);
    Node *d= new Node(400);
//connecting nodes with addresses of next node
    a->next= b;
    b->next= c;
    c->next = d;
    d->next = NULL;
    //PRINTING VIA LOOP
    // Node * temp = a;
    // while(temp!=NULL){
    //     cout<<temp->val<<" ";
    //     temp= temp->next;
    // }

    //PRINTING VIA RECURSSIOn;
    display(a);

    return 0;
}