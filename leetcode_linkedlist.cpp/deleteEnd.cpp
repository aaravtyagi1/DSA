#include<iostream>
using namespace std;
//leetcode 19 
class Node {
    public:
    int val;
    Node*next=NULL;
    Node(int val){
        this -> next =NULL;
        this -> val = val;
    }
};

void EndNodeDelete(Node*head, int n ){
    Node *slow = head;
        Node *fast = head;
        for(int i=0; i<n+1; i++){
            fast = fast->next;
        }
        if(fast == NULL) cout<< head->val<<endl;
        while(fast->next != NULL){
            slow = slow->next;
            fast = fast->next;
        }
        slow->next = slow->next->next;
        cout<<head->val<<endl;
}

int display(Node* temp){
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp= temp->next;
    }
    cout<<endl;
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
    EndNodeDelete(a, 4);
    display(a);
    
    return 0;
}