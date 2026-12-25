#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void merge(vector<int> &ar,vector<int> &br,vector<int> &ans){
    // 3 variable way
    int i=0, j=0, k=0;
    while(i<ar.size()&& j<br.size()){
        if(ar[i]<br[j])  ans[k++] =ar[i++];
        else ans[k++] =br[j++]; 
    }
    //
    if(i==ar.size()){
        while(j<br.size()) ans[k++] =br[j++];
    }
    if(j==br.size()){
        while(i<ar.size()) ans[k++] =ar[i++];      
    }
};

void merge_sort(vector<int> &v){
    //5,1,3,0,4,9,6
    //base case
    if(v.size()==1) return ; 
    //divide into size
    int n= v.size();
    int n1 = v.size()/2; 
    int n2 = n- n1;
    vector<int> a(n1), b(n2);
    //form 2 vectors 
    for(int i= 0 ; i<n1; i++){
        a[i]= v[i];
    }
    for(int i= 0 ; i<n2; i++){
        b[i]= v[i+n1];
    }
    // recursive plan 
    merge_sort(a);
    merge_sort(b); 
    // merge -sorted array
    merge(a, b, v);
};

void selection_sort(vector<int>& v){ 
    for(int j=0 ; j<v.size()-1;j++){
        for(int i=j+1; i<v.size();i++){
            if(v[j]>v[i]) swap(v[j], v[i]);
        }
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
};

void bubble_sort(vector<int>&v , int n ){
    int i=0, count =0;
    while(i<v.size()-1){
        if(v[i]>v[i+1]){
            swap(v[i], v[i+1]);
            count++;
        }
        i++;
    }
    if (count==0) {// for stopiing loop if sorrted in lesser attempts 
        return ;
    }
    // for(int i=0;i<v.size();i++){
    //     cout<<v[i]<<" ";
    // }
    // cout<<endl;
    bubble_sort(v , n-1 );
};


int main (){
    vector<int> v={5,1,3,0,4,9,6};

    // merge_sort(v);// function 1 
    // for(int i=0;i<v.size();i++){
    //     cout<<v[i]<<" ";
    // }

    // selection_sort(v);// function 2 

    int n = v.size();
    // bubble_sort(v , n);//function 3
    // for(int i=0;i<v.size();i++){
    //     cout<<v[i]<<" ";
    // }

}