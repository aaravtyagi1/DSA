#include<iostream>
#include<queue>//cPP stl is used here 

using namespace std;
int  main (){
    deque<int> dq;// double ended queue 
    dq.push_front(1);
    dq.push_front(2);
    dq.push_front(3);
    dq.push_front(4);
    dq.push_front(5);
    dq.push_back(1);
    dq.push_back(2);
    dq.push_back(3);
    dq.push_back(4);
    dq.push_back(5);


    while(!dq.empty()){
        cout<<dq.front()<<" ";
        dq.pop_front();
    } 

    cout<<endl;
    return 0;
}