#include<iostream>
#include<vector>

using namespace std;
bool check( vector <int> & arr,int  hrs, int speed, int n){
    int count =0 ;
    for (int i=0 ;i<n;i++){
        if(speed>=arr[i] ) count ++;
        else if ( arr[i]%speed==0){
            count+= arr[i]/speed;// for perfect multiple 
        }
        else count+= arr[i]/speed +1 ;// for values non direct multiple of that ex 1.5
    }
    return count > hrs ? false :true;
    
};

int koko(vector <int> & arr, int hrs ){
   int mid , sum =0 , max=0,end, n = arr.size() , ans;
   for (int i=0; i<n; i++){
    if (arr[i]> max )max = arr[i];
    sum += arr[i];
   }
   int start  = sum /hrs;
   end = max;
    while (start<=end){
    mid = start+(end - start)/2;

    if (check(arr, hrs, mid, n)){
        ans = mid;
        end = mid -1;
    }
    else start = mid +1;
   }
   return ans;
};

int main(){
    vector<int> arr={30,11,23,4,20};
    int hrs = 6;

    cout<< koko(arr, hrs)<<endl;
    return 0;
};