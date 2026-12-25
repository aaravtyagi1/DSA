#include<iostream>
#include<unordered_map>

using namespace std;
int main(){
    // making pairs 
    pair<string, int>p1;
    p1.first = "Aarav";
    p1.second = 2;
    pair<string, int>p2;
    p2.first = "Tyagi";
    p2.second = 4;

    unordered_map<string , int>m;
    // unordered map stores a pair there that are key value pairs 
    m.insert(p1);
    m.insert(p2);
    
    ////---->>> Method 2 <<<<-------//// MENTOS ZINDAGI
    m["Vishal"] = 15;// THIS STRING IS MAPPED TO 15
    m["Atul"] = 67;
    m.erase("Tyagi");
    // auto is used for taking any type of paire
    for(auto p :m){
        cout<<p.first<<" "<<p.second<<endl;
    }

}