#include<iostream>
#include<vector>
#include<stack>

using namespace std;
int main (){
    vector <int>price = {100, 80 , 60 , 70 , 60 , 75, 85};
    vector<int> ans(price.size());//size is emportant coz we are calling so that it dont 
    stack<int> s;
    //time complexity is O n and space compexity is 
    for(int i=0; i<price.size(   ); i++){//taversing through stack 
        while(s.size()>0 && price[s.top()]<= price[i]){// when we got greater element then it 
            s.pop();
        }
        if(s.empty()){
            ans[i]= i+1;
        }
        else {
            ans[i]= i - s.top();//s.top if here highest previous index 
        }
        s.push(i);
    }
    for(int val: ans){// for printing whole vector 
        cout<<val<<" ";
    }
    cout<<endl ;
}