#include<iostream>
#include<stack>
#include<vector>
using namespace std;

bool isvalid (string str){
    stack <char> st;
    for(int i=0; i<str.size(); i++){
        if(str[i]=='('|| str[i]=='{'|| str[i]=='['){//opening case just pust in the stack 
            st.push(str[i]);
        }
        else {//closfing case 
            if(st.size()==0){
                return false ;
            }

            if((st.top()=='('&& str[i]== ')') ||
                (st.top()=='{'&& str[i]== '}')||
                (st.top()=='['&& str[i]== ']')){
                st.pop();
            }

            else {// no match found  
                return false ;
            }
        }
    }
    return st.size()==0;
}

void remove_consecutive_dublicates(string str2){
    stack <char> st;
    for(int i=0; i<str2.size();){
        if(st.size()==0){
            st.push(str2[i]);
            i++;
        }
        else if(st.top()==str2[i]){
            i++;
        }
        else{
            st.push(str2[i]);
            i++;
        }
    }
    vector<char> name;
    while(!st.empty()){
        name.push_back(st.top());
        st.pop();
    }
    for(int i=name.size(); i>0;i--){
        cout<<name[i]<<" ";
    }
}

int main (){
    string str = "{{}{}}";
    string str2 = "aaabbcddaabffg";
    

    // cout<<isvalid(str)<<" ";

    // remove_consecutive_dublicates(str2);

    return 0;
}