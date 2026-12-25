#include<iostream>
using namespace std;
//876 leet code 
class Node {
    public : 
    int val;
    Node* next = NULL;
    Node(int val){
        this -> next = next ;
        this -> val = val;
    }
};

void Findmidbasic(Node*head){// basic method first calculate the size 
    int len =0;
    Node* temp= head ;
    while (temp != NULL){
        len++;
        temp = temp->next;
    }
    int midlen= len/2;
    Node *mid =head;//hover to the half of the size of the linked list 
    for(int i=0 ; i<midlen; i++){
        mid=mid->next;
    }
    cout<<mid->val<<endl;
}
void findMidAdv(Node* head) {
    Node* slow = head;
    Node* fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;        // slow moves 1 step
        fast = fast->next->next;  // fast moves 2 steps
    }
    cout << slow->val;
}


int main (){
    Node* a= new Node(10);
    Node* b= new Node(20);
    Node* c= new Node(30);
    Node* d= new Node(40);
    Node* e= new Node(50);
    a->next=b;
    b->next=c;
    c->next=d;
    d->next=e;
    e->next= NULL;   
    Findmidbasic(a);
    findMidAdv(a);
    return 0;
}