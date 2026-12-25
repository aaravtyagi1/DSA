#include<iostream>
#include<list>//used to create and use all features of linked list using library 

using namespace std;
class stack {
    list<int> ll;
public:
    //craete push 
    void push(int val){
        ll.push_front(val);
    }
    //pop
    void pop(){
        ll.pop_front();
    }
    //top
    int top(){
        return ll.front();
    }
    //empty 
    bool empty(){

    }
};
int main (){
    stack s;
    s.push(10);
    s.push(20);
    s.push(30);

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    return 0;
}