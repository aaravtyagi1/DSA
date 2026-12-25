#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int main (){
    vector<int> arr = {3, 1, 0 , 8, 6};
    vector<int> ans;
    stack<int> s;// for filling and removing (used to serve other)    
    for(int i = 0; i<arr.size();i++ ){   
        while(s.size() > 0 && arr[i] <= s.top()){
            s.pop();
        }
        s.push(arr[i]);
        if(s.size()==0) {//khaali stack so ans = -1
            ans.push_back(-1);
        }
        else {//outer element is smaller thaan top 
            ans.push_back(s.top());
        }
    }
    for(int val :ans ){
        cout<<val<<" ";
    }    
    return 0;
}