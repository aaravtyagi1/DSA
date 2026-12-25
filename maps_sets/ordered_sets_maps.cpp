#include<iostream>
#include<set>
#include<map>
#include<unordered_map>
#include<unordered_set>

using namespace std;
int main(){
    set<int>s;
    unordered_set<int>us;
    map<string ,int>m;
    s.insert(10);
    s.insert(5);
    s.insert(120);
    s.insert(25);
    for(auto x: s){
        cout<<x<<" ";
        // ordered list is printed in sorted manner
    }
    cout<<endl;

    us.insert(10);
    us.insert(5);
    us.insert(120);
    us.insert(25);
    for(auto x: us){
        cout<<x<<" ";
        // unordered list is printed randomly
    }
    cout<<endl;
    //-------------maps--------------//
    m["a"] = 67;
    m["s"] = 24;
    m["y"] = 99;
    for(auto x: m){
        cout<<x.second<<" ";
    }




    return 0;
}
