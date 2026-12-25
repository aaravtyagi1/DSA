#include<iostream>
#include<string>
using namespace std;
int main(){
    // string str2, str3;
    // cin>>str2>>str3;//give Aarav tyagi 
    
    // string str4;
    // getline(cin,str4); 
    // cout<<str4;
    // cout<<str2<<endl;// as we give space or enter the value given there is ended and next input starts
    // cout<<str3<<endl;//onyl works in case of string array that only giving name prints the whole array 

    //FINDING VOWEL  

    string str;
    getline(cin,str);
    // int count =0;
    // for(int i=0;str[i]!='\0'; i++){
    //     if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u') count++;
    // }
    // cout<<count;

    //updation
    
    str[5]='X';
    cout<<str;
}