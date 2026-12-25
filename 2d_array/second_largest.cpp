#include<iostream>

using namespace std ;
int main (){
    int arr[3][3]= {1,2,3,4,5,6,7,8,9};
    int max = -1, sum =0;
    int smax=-1;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            sum+=arr[i][j];
            if(arr[i][j]>=max){
                smax = max ;
                max= arr[i][j];
            }
        }
    }
    cout<< smax<<" "<<sum ;

}