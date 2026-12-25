#include<iostream>
using namespace std;
class Node {
    public:
    int val;
    Node*next=NULL;
    Node(int val){
        this -> next =next;
        this -> val = val;
    }
};

class linkedlist{
    public:
    Node* head;
    Node* tail;
    int size;
    linkedlist(){
        head = tail = NULL;
        size =0;
    }

    void insertEnd(int val) {
        Node* newNode = new Node(val);
        if(head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
        size++;
    }

    void getIdx(int idx){
        if(idx<0 || idx==size) cout<<"invalid index"<<endl;
        else if (idx==0) cout<<head<<endl;
        else if(idx==size-1) cout<<tail<<endl;
        else {//10 20 30 40 50 60 return 40 as we have given 3
            Node*temp= head;
            for(int i=0; i<idx;i++ ){
                temp=temp->next;
            }
            cout<<temp->val<<endl;
        }
    }

    void display(void){
        Node *temp = head;
        for(int i=0; i<size; i++){
            cout<<temp->val<<" ";
            temp= temp->next;
        }
        cout<<endl;
    }

    void deleteHead(int idx){//10 20 30 40 50 60 eg taken 2 remove 30
        //travel to a index prior to it 
        Node *temp = head;
        for(int i =0 ; i<idx-1; i++){
            temp = temp->next;
        }
        //connect it to the address of the next element skipping a element in between
        temp->next= temp->next->next;
        //decreasing the size
        size--;
    }

};

int main() {
    linkedlist ll;
    ll.insertEnd(10);
    ll.insertEnd(20);
    ll.insertEnd(30);
    ll.insertEnd(40);
    ll.insertEnd(50);
    ll.insertEnd(60);

    ll.display();
    ll.getIdx(3);   // now prints 40

    ll.deleteHead(5);
    ll.display();
    ll.size;
    return 0;
}