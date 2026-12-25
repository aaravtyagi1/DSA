#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<sstream>
using namespace std;

bool anagram(string s , string t){
    sort(s.begin(), s.end());
    sort(t.begin(), t.end());
    
    if(s==t) return true ;
    else return false;
};

//aam zindagi;

// void max_repeat(string s){
//     int max=0;
//     int n= s.length();
//     for(int i=0;i<n;i++){
//         char ch= s[i];
//         int count=1;
//         for(int j=i+1;j<n;j++){
//             if(s[j]==s[i]) count++;
//         }
//         if(max<count) max= count;
//     }
//     for(int i=0;i<n;i++){
//         char ch= s[i]; 
//         int count=1;
//         for(int j=i+1;j<n;j++){
//             if(s[j]==s[i]) count++;
//         }
//         if(count==max) {
//             cout<<ch<<" "<<max<<endl;
//         }
//     }
// };

//mentos zindagi 

void max_repeat(string s){
    vector<int> arr(26,0);//fills 0 in all 26 places 
    //filling the array 
    for(int i=0;i<s.size();i++){
        char ch = s[i];
        int ascii = (int)ch;
        arr[ascii- 97]++;
    }
    //getting max 
    int max =0 ;
    for(int i=0;i<26;i++){
        if(arr[i]>max) max = arr[i];
    }
    //printing the max element
     for(int i=0;i<26;i++){
        if(arr[i]==max) 
        {
          int ascii = 97+i;
          char ch = (char)ascii;
          cout<<ch<<" "<<max<<endl;
        }
    }
};

void one_word_line(string r){
    stringstream x(r);
    string tem;

    while(x>>tem){
        cout<<tem<<endl;
    }

}
int main (){
    string s= "physics wallah";
    string t=" physicswallah";
    
    // cout<<anagram(s, t)<<endl;

    // max_repeat(s);

    // string r = "Aarav Tyagi is a student of PW";
    // one_word_line(r);
 return 0;    
}