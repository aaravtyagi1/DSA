#include<iostream>
using namespace std;
class stacks{
    public:
    int arr[5];
    int idx = -1;
    void push(int val){
        idx++;
        arr[idx]= val;
    }
    void pop(){
        idx--;
    }
    int top(){
        return arr[idx];
    }
    int size(){
        return idx+1;
    }

};
int main(){
    stacks st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    }
    return 0;
}