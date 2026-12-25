#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int> &arr,vector<int> &brr, vector<int> &ans){// merge 2 allready sorted arrays 
    int i= 0 , j=0 , k=0;
    while(i<arr.size()&&j<brr.size()){
        if(arr[i]<brr[j]) ans[k++]=arr[i++];
        else ans[k++]=brr[j++];
    }
    if(i==arr.size()) {
        while(j<brr.size()) {
            ans[k++]= brr[j++];
        }
    }
    if(j==brr.size()) {
        while(i<arr.size()) {
            ans[k++]= arr[i++];
        }
    }
}

void merge_sort(vector<int> &v){ 
    if(v.size()==1) return ;
    int n = v.size();
    int n1 = n/2;
    int n2= n- n1;
    vector<int> a(n1), b(n2);
    for(int i=0; i<n1;i++){
        a[i]= v[i];
    }
    for(int i=0; i<n2;i++){
        b[i]= v[i+n1];
    }
    //magic of recurssion 
    merge_sort(a);
    merge_sort(b);
    //merging
    merge(a, b, v);
};

int main (){
    // vector<int> arr;
    // vector<int> brr;
    // int n1= arr.size();
    // int n2= brr.size();
    // vector<int> ans (n1+n2);
    // merge(arr,brr,ans );//this is merging 2 already sorted arrays 
    // for(int i=0;i<ans.size();i++){
    //     cout<<ans[i]<<" ";
    // }


    vector<int> v= {5,1,3,0,4,9,6};
    merge_sort(v);// function 2 
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
}