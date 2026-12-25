#include<iostream>
#include<vector>
#include<algorithm>
using namespace std; 

void combination(vector<int> v, int arr[], int n , int target, int idx){
    if(target==0) {
        for(int i=0; i<v.size() ; i++){
            cout<<v[i]<<" ";            
        }
        cout<<endl;
        return ; 
    }

    if(target<0) return ; 
    
    for(int i=idx; i<n ; i++){// if we use 0 instead of usnig idx it gives all permutations of the sum
        v.push_back(arr[i]);
        combination(v, arr, n, target- arr[i],i);// using i restricts eg if 3 (next element only )
        v.pop_back();// combination of 3 and 2 are already considered when we start from 2
    }
};

// void combination2(vector<int> v, vector<int> arr, int n , int target , int idx){
//     if(target==0) {
//         for(int i=0; i<v.size() ; i++){
//             cout<<v[i]<<" ";            
//         }
//         cout<<endl;
//         return ; 
//     }
//     if(target<0) return ; 

//     if(arr[idx]>target){
//         idx +=1;
//     }
//     for(int i=idx; i<n; i++) {
//         v.push_back(arr[idx]);
//         combination2(v, arr, n , target- arr[idx], i+1);
//         v.pop_back();
//     }   
// };

void parenthesis (string str , int open , int close, int n ){
    //base case
    if(close==n){
        cout<<str<<" ";
        return;
    }
    // aaam zindagi 

    // if(open>close &&  open !=n){
    //     parenthesis(str + '(', open+1, close ,3 );
    //     parenthesis(str+')', open, close+1 ,3 );
    // }
    // if(open==close){
    //     parenthesis(str+'(', open+1, close ,3 );
    // }
    // if(open ==n){
    //     parenthesis(str+')', open, close+1 ,3 );
    // }
    
    //mentos zindagi
    if(open < n){
        parenthesis(str+'(', open+1, close ,3 );
    }
    if(close < open){
        parenthesis(str+')', open, close+1 ,3 );
    }    
}

int main (){
    // int arr[]= {2,3,5};
    // int n = sizeof(arr)/sizeof(arr[0]);
    vector<int>v ;
    
    // combination(v, arr, n, 8,0); //functions 1

    vector<int> arr= {10 ,1, 2 ,7, 6, 1,5};
    int  n = arr.size();
    sort(arr.begin(), arr.end());
    // combination2(v, arr, n, 8,0);// function 2

    // parenthesis("", 0, 0 ,3 );//function 3 

    
 }