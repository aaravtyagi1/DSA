#include<iostream>
using namespace std;
#include <algorithm>

class MaxHeap{
    int * arr;
    int size;//total elements in heap
    int total_size;//total size of array

    public:
    MaxHeap(int n ){ 
        arr = new int(n);
        size =0;
        total_size = n;
    }
    // insert intp the heap

    void insert(int value){
        // checking if heap is not full
        if(size==total_size){
            cout<<"heap overflow";
            return ;
        }
        //now heap has space for insertion
        arr[size] = value;
        int idx = size;
        size++;

        // now compairing it with parent element ans swapping
        while(idx>0 && arr[(idx-1)/2]<arr[idx]){
            swap(arr[(idx-1)/2], arr[idx]);
            idx = (idx-1)/2;
        }
    }

    void print(){
        for(int i=0; i<size; i++)
        cout<<arr[i]<<" ";        
        cout<<endl;
    }

};

int main (){
    MaxHeap h1 (7);
    h1.insert(4);
    h1.insert(14);
    h1.insert(11);
    h1.print();
    h1.insert(114);
    h1.insert(24);
    h1.insert(1);
    h1.insert(0);
    h1.print();

    return 0;
}