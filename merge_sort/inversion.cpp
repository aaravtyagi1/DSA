#include<iostream>
#include<vector>
using namespace std;
int c = 0;

int inversion(vector<int> &a,vector<int> &b){
    int count = 0;
    int i=0; 
    int j=0;
    while(i<a.size() && j<b.size()){
        if(a[i]>b[j]){//if first element is larger then in sorted array else all are also larger
            count+=(a.size()-i);//next all elements from i 
            j++;
        }
        else  i++; 
    }
    return count;
};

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
};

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
    //inversion 
    c+= inversion(a,b);
    //merging
    merge(a, b, v);
};

int main (){
    vector<int> v= {5,1,3,0,4,2,6};
    merge_sort(v);// function 2 
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    cout<<c;
}