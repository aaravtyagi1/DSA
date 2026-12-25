#include<iostream>
using namespace std;
class linkedlist;
class Node {
   public:
   int val; 
   Node* next=NULL;
   Node(int val){
    this ->next = next ;
    this->val= val;
   }
   
};

class linkedlist{
    public:
    Node* head;
    Node*tail;
    int size;
    linkedlist(void){
        head = tail = NULL;
        size=0;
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

    void insertIdx(int val, int idx){
        if(idx<0|| idx>size) cout<<" invalid idx "<<endl;
        else if(idx==0 || size==0) insertHead(val);
        else if(idx==size) insertEnd(val);
        else{
            Node*t  = new Node(val);
            Node*temp = head;//temp is for traversing in list
            //travel to a index prior to it 
            for(int i=1; i<idx; i++){//loop should work idx-1 time
                temp= temp->next;
            }
            //now temp is at derired position 
            t->next =temp->next;//first connect t and idx element 
            // we do this first so that we dont loose the interest in 
            temp->next= t;//now connect temp to t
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

int main (){
    linkedlist ll;
    ll.insertEnd(30);
    ll.insertEnd(40);
    ll.display();
    ll.insertHead(20);
    ll.insertHead(10);
    ll.display();
    ll.insertEnd(50);
    ll.display();
    cout<<ll.size<<endl;

    ll.insertIdx( 70, 6);
    ll.display();
        cout<<ll.size;
    return 0;
}