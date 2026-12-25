#include<iostream>
using namespace std;
class Node {//linked list node 
    public:
    int val;
    Node *next;
    // using constructor to fill values very time 
    Node(int val){
        this->val= val;
        this->next= NULL;
        
    }
    
};
int main(){
    // 10  20 30 40 
    // --- Aam zindagi ----//
    // Node a; 
    // a.val=10;
    // Node b; 
    // b.val=20;
    // Node c; 
    // c.val=30;
    // Node d; 
    // d.val=40;// these are just some nodes declared this is not a linked list
    // // forming linked list
    // a.next = &b;
    // b.next= &c;
    // c.next=&d;
    // d.next=NULL;

    //--mentos zindagi -- // 
    Node a(10);
    Node b (20);
    Node c(30);
    Node d(40);
    a.next = &b;
    b.next= &c;
    c.next=&d;
    d.next= NULL;
    // cout<<(*(c.next)).val<<endl;
    //c.next gives address of d and * gives value of the address and .val takes the value of the d;
    Node temp =a;
    while(1){
        cout<<temp.val<<" ";
        if(temp.next==NULL) break;
        //now temp ko b pai shift kardo 
        temp= *(temp.next);//now temp is shifted to b
    }
}