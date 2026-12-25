#include<stdio.h>
int main(){
    int arr[10]={29, 23, 43 ,34 ,32 ,62 ,25 ,82 ,19,94};
    int max;
    for(int i=0; i<=9;i++){
        if(arr[i]<arr[i+1]){
            max=arr[i+1];
        }
    }
    printf(" max value is %d\n ",max);
    return 0;
}