#include<iostream>
using namespace std;

class Node{// user deifned data type
    public: 
    int val;
    Node* next= NULL;// Very impt function 
    Node(int val){
        this->val= val;
        this->next= next;
    }
};

class linkedlist{//user defined datastructure 
    public:
    Node* head;
    Node* tail;
    int size;
    linkedlist(){
        head = tail = NULL;
        size =0;
    }

    void insertEnd(int val){
        Node *temp= new Node(val);// creating a new node 
        if(size==0) head = tail = temp;// if size is 0 then all are 0
        else{
            tail ->next = temp;//join the temp in the end of tail
            tail= temp;// now shift the tail to the end 
        }
        size++;
    }

    void insertHead(int val){
        Node *temp= new Node(val);// creating a new node 
        if(size==0) head = tail = temp;// if size is 0 then all are 0
        else{
            temp->next = head;//temp conneected in the starting of the list
            head = temp;//shifting head to the start element
        }
        size++;
    }

    void display (){// no need to take any argurment as i am already in the same class
        Node* temp= head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};


int main(){
    
    linkedlist ll;
    ll.insertEnd(100);
    ll.insertEnd(200);
    ll.display();
    ll.insertHead(0);
    ll.insertHead(999);
    ll.display();
    ll.insertHead(11);
    ll.insertEnd(888);
    ll.display();
    cout<<ll.size;
    return 0;

}