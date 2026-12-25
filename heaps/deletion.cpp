#include<iostream>
#include<algorithm>
using namespace std;
class maxheap{
    int * arr;
    int total_size;
    int size;

    public:
    maxheap(int n ){
        arr = new int [n];
        size =0;
        total_size = n;
    }

    void insert(int value){
        if(size== total_size){
            cout<<"heap overflow ";
            return;
        }
        arr[size] = value;
        int idx = size;
        size++;

        while( idx>0 && arr[(idx-1)/2] < arr[idx]){
            swap(arr[(idx -1)/2] , arr[idx]);
            idx = (idx -1)/2;
        }
    }

    void print(){
        for(int i=0; i<size; i++)
        cout<<arr[i]<<" ";        
        cout<<endl;
    }

    void delette () {
        if(size ==0 ) {
            cout<<"heap underflow";
            return ;
        }

        cout<<arr[0]<< " is deleted from the heap\n";

        arr[0] = arr[size-1];
        size --;


        if(size ==0) return ;
        heapify(0);
        
    }

    void heapify(int idx){
        int largest = idx;
        int left = 2 * idx + 1;
        int right = 2 * idx + 2;

        if (left < size && arr[left] > arr[largest])
            largest = left;

        if (right < size && arr[right] > arr[largest])
            largest = right;

        if (largest != idx) {
            swap(arr[idx], arr[largest]);
            heapify(largest);
        }
    }

};
int main(){
    maxheap h1 (7);
    h1.insert(4);
    h1.insert(14);
    h1.insert(11);
    h1.print();
    h1.delette();
    h1.print();
    h1.insert(114);
    h1.insert(24);
    h1.insert(1);
    h1.insert(0);
    h1.print();

    return 0;

}