#include<iostream>
#include<stack>

using namespace std;
int main (){
    stack<int> st;//int type and name is st
    cout<<st.size()<<endl;
    stack<char> name;
    name.push('v');
    name.push('a');
    name.push('r');
    name.push('a');
    name.push('a');
    
    cout<<name.top()<<endl;
    cout<<name.size()<<endl;
    //printing whole stack
    while(name.size()!=0){
        cout<<name.top();
        name.pop();//problem elemts are now lost
    }


    // method 2 //
    // storing the elements of the stacks at a same point of time
    stack<char> copy ;
    name.push('v');
    name.push('a');
    name.push('r');
    name.push('a');
    name.push('a');
    cout<<endl;
    while(name.size()!=0){// first the name sack is full and copy is empty 
        copy.push(name.top());// transferring all the elements to the copy
        cout<<name.top();
        name.pop();//erasing from name
    }  
    cout<<endl;
    while(copy.size()!=0){//now name is empty and copy is full 
        name.push(copy.top());//transferring back to name
        cout<<copy.top();
        copy.pop();//erasing from 
    } 
    cout<<endl;
    while(name.size()!=0){//normal printing
        cout<<name.top();
        name.pop();
    }     
    
}