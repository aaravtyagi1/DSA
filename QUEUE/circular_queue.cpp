#include<iostream>
#include<queue>
using namespace std;

class circularQueue {
    int *arr;
    int currsize = 0, cap;
    int f =0, r = -1;
    public:
        circularQueue(int size){
            cap= size; 
            arr = new int[cap];
            f = 0;
            r= -1;
        }
        void push(int data){
            if(currsize == cap){
                cout<<"CQ is full\n";
                return ;
            }
             r=(r+1)% cap;
             arr[r] = data;
             currsize++;
        }
        void pop(){
            if(empty()){
                cout<<"cq is empty\n";
                return ;
            }
             f= (f+1)%cap;
             currsize--;
        }
        int front(){
            if(empty()){
                cout<<"cq is empty\n";
                return -1;
            }
            return arr[f];

        }

        bool empty(){
            return currsize ==0;
        }

};

int main (){
    circularQueue cq (5);
    cq.push(1);
    cq.push(2);
    cq.push(3);
    cq.push(4);
    cq.push(5);
    cq.push(5);
    while(!cq.empty()){
        cout<<cq.front()<<" ";
        cq.pop();
    } 
    return 0;
}