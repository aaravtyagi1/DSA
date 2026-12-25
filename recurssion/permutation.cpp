#include<iostream>
#include<string>
#include<algorithm>
#include<numeric>

using namespace std;
void permutations(string str, string ans){
    if(str==""){
        cout<<ans<<endl;
    }
    for(int i=0;i<str.length(); i++){
        char ch = str[i];
        string left  =str.substr(0,i);
        string right = str.substr(i+1);
        permutations(left +right, ch+ans);
    }
};

int main (){
    string str="123";
    int n =str.size();
    int idx;
    permutations(str, "");
}
