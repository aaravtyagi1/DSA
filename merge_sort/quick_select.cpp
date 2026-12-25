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

int quick_select(int arr[] , int st , int end, int k){
    int pvt_idx= partition(arr,st, end); // give pivot idx and shift smaller elements to left side and greater to right side 
    if(pvt_idx+1==k)return arr[pvt_idx]; 
    else if (pvt_idx+1<k) return quick_select(arr, pvt_idx+1, end, k);
    else return quick_select(arr, 0 , pvt_idx-1, k); 
};

int main (){
    int arr[] = {5, 1, 8, 2, 7, 6, 3, 4,-8};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k =4;
    cout<<quick_select(arr, 0 , n-1, k);
    
}
