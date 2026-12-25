#include<iostream>
#include<string>
using namespace std;
int main (){
    string str="saaregaamadpanissaa";
    int count =0;
    int n= str.size();
    cout<<n;
    for(int i=0;i<n;i++){
        if(str[i]==str[i+1]) count++ , i++;
    }
    cout<<count;
}
