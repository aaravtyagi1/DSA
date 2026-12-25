#include<stdio.h>
int main(){
    int arr[8]= {1,2,3,4,4,8,7,8};
    int max=0, second_max =0;
    for(int i=0;i<=7;i++){
        if(arr[i]>max){
            second_max=max;//here we update the second max firstly with max value 
            max=arr[i];//and then we change max value with current value of array
        }
        else if(arr[i]>=second_max && arr[i]<max){
            second_max=arr[i];
        } 
    }
    printf("The second largest number is %d\n", second_max);
    // if we want to print the second largest number in the array then we have to use the condition that
    printf("The largest  is %d\n", max);
    return 0;
}