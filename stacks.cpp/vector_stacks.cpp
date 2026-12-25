#include<iostream>
#include<vector>
#include<stack>
using namespace std;
class Stack {
    vector<int> v;
    public: 
    void push (int val){//push value to the top of the list
        v.push_back(val);
    }
    void pop (){//already removes the element from back side
        v.pop_back();
    }
    int top(){//gives top element
        return v.back();
    }
    bool empty(){
        return v.size()==0;
    
    }
};

int main (){
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;// 30 20 10 
   return 0;
}