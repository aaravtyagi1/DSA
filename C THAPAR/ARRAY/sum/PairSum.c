#include<stdio.h>
int main(){
    int arr[8]= {1,2,3,4,5,6,7,8};  
    int sum;
    printf("enter the sum of pair :");
    scanf("%d",& sum);
    for(int i=0;i<=7;i++){
        for(int j=i+1;j<=7;j++){
            if(arr[i]+arr[j]==sum){printf("%d %d\n", arr[i], arr[j]);}
        }
    }
    return 0;
}