#include<iostream>
#include<vector>
using namespace std;
int c=0;

int magic (vector<int> &a, vector<int> &b){
    int i=0, j=0, count =0; 
    while(i<a.size()&& j<b.size()) {
        if(a[i]>2*b[j]){
            count+= (a.size()-i);
            j++;
        }
        else i++;
    }
    return count;
};

void merge(vector<int> &a, vector<int> &b, vector<int> &v){
    int i = 0, j=0 , k=0;
    while(i<a.size() && j<b.size()){
        if(a[i]<b[j]){
            v[k++]= a[i++];
        }
        else v[k++]= b[j++];
    }
    if(i==a.size()){
        while( j<b.size()) v[k++]= b[j++];
    }
    if(j==b.size()){
        while( i<a.size()) v[k++]= a[i++];
    }
};

void reverse_pair(vector<int> &v ){
    // base case 
    if(v.size()==1) return ;
    // dividing in 2 size
    int n = v.size();
    int n1 = v.size()/2;
    int n2 = n- n1;
    vector <int> a(n1), b(n2);
    //filling vecotors
    for(int i=0 ; i<n1; i++){
        a[i]= v[i];
    }
    for(int i=0 ; i<n2; i++){
        b[i]= v[i+n1];
    }
    //recurssion
    reverse_pair(a);
    reverse_pair(b);
    //reverse condition
    c+=magic(a, b);
    //merge 2 sorted array 
    merge(a,b,v);
};

int main(){
    vector <int> v ={21, 10, 4};
    reverse_pair(v);
    for(int i=0; i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    cout<<c;
}