#include<iostream>
#include<vector>

using  namespace std;
bool check (vector <int> arr, int nettrips, int mid){
    int trips=0, n = arr.size();

    for (int i= 0;i<n;i++){
         trips+=mid/arr[i];
    }
    return  nettrips>trips ? false :true;
}

int ghoomo(vector<int> & arr,int nettrips ){
    int n = arr.size(),start =1, end, mid , ans ;
    int max=0;
    for (int i=0;i<n;i++){
        if (max<arr[i]){  
            max = arr[i];
        }
    }
    end = max * nettrips;
    while(start<=end){
        mid = start + (end - start) /2;

        if(check(arr, nettrips, mid)){
            ans = mid;
            end = mid -1 ;
        }
        else {
            start = mid +1 ;
        }
    }
    return ans ;
}
int main (){
    vector <int> arr ={1,2,3,4,5};
    int nettrips=9;

    cout<<ghoomo(arr, nettrips)<<endl;
    return 0;
}