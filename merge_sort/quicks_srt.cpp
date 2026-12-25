#include<iostream>
#include<algorithm>
using namespace std;

int partition(int arr[],int st,int  end ){
    int pivot = arr[st];
    int count = 0; 
    for(int i= st+1; i<= end; i++){
        if(arr[i]<=pivot) count++;
    }
    int pv_idx= count + st;
    swap(arr[pv_idx], arr[st] );
    int i= st, j= end;
    while(i<j){
        if(arr[i]<=arr[pv_idx]) i++;
        if(arr[j]>=arr[pv_idx]) j--;
        else if(arr[i]>arr[pv_idx] && arr[j]<arr[pv_idx]){
            swap(arr[i], arr[j]);
            j--;
            i++;
        }
    }
    return pv_idx;
};

void quick_sort(int arr[] , int st , int end){
    if(st>=end) return ;
    int pvt_idx= partition(arr,st, end); // give pivot idx and shift smaller elements to left side and greater to right side 
    quick_sort(arr, 0 , pvt_idx-1);
    quick_sort(arr, pvt_idx+1, end);
};

int main (){
    int arr[] = {5, 1, 8, 2, 7, 6, 3, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    quick_sort(arr, 0 , n-1);
    for(int i=0 ;i<n ; i++){
        cout<<arr[i]<<" ";
    }
}
