#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int main (){
    vector<int> arr= {6, 8, 0, 1, 3};
    stack<int> st;
    vector<int> ans(arr.size());

    for(int i = arr.size()-1; i >=0; i--){
        while(st.size() > 0 && arr[i] >= st.top()){
            st.pop();
        }
        if(st.size()==0) {//khaali stack so ans = -1
            ans[i]= -1;
        }
        else {//outer element is smaller thaan top 
            ans[i]= st.top();
        }
        st.push(arr[i]);
    }
    //printing ans
    for (int i :ans ){
        cout<<i <<" ";
    }
    return 0;
}