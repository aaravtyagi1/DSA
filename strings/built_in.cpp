#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    //Length and Size 
    string str = "Aarav";
    int len = str.size();
    // or 
    len = str.length();
    cout<<len<<endl;

    //push_back and pop_back
    cout<<str<<endl;
    str.push_back('e');
    str.push_back('f');
    cout<<str<<endl;
    str.pop_back();
    str.pop_back();
    cout<<str<<endl;

    //Append
    string str2="ahbi";
    str= str+str2;// adds string to string only 
    cout<<str<<endl;

    //reverse-->
    //part reverse;
    reverse(str.begin()+5, str.begin()+8);
    cout<<str<<endl;
    //fullreverse

    // reverse(str.begin(), str.end());
    // cout<<str<<endl;

    //substring
    cout<<str.substr(2)<<endl;// all string is printed starting from 2
    cout<<str.substr(1,4)<<endl;//it states that all next 4 strings are to be printed starting from 1
    

    //converting integer to string
    int x= 12345 ;//num remain same but now stored as a string
        string s = to_string(x);

    //SORT
    sort(str.begin(), str.end());
    cout<<str<<endl;
}
