#include<iostream>
using namespace std;
//leetcode 61
class Node {
public: 
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};

Node* rotate(Node* head, int k){
    if(!head || !head->next || k == 0) return head;
    // find length and tail 
    Node* temp = head;
    int n = 1;
    while(temp->next){
        temp = temp->next;
        n++;
    }
    Node* tail = temp;//reseting temp to start
    k = k % n;//to decrese no of rotations
    if(k == 0) return head;
    // go to (n-k-1)-th node
    temp = head;
    for(int i = 1; i < n-k; i++){
        temp = temp->next;
    }
    Node* newHead = temp->next;
    temp->next = NULL;
    tail->next = head;
    return newHead;
}

void display(Node* temp){
    while(temp != NULL){
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main(){
    Node* a= new Node(10);
    Node* b= new Node(20);
    Node* c= new Node(30);
    Node* d= new Node(40);
    Node* e= new Node(50);
    Node* f= new Node(60);
    Node* g= new Node(70);
    a->next=b;
    b->next=c;
    c->next=d;
    d->next=e;
    e->next=f;
    f->next=g;
    g->next= NULL;
    
    display(a);
    Node* rotated = rotate(a, 3);
    display(rotated);
}
