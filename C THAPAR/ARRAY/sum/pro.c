#include<stdio.h>
int main(){
    int arr[5] , pro=1,sum ; 
    printf("enter the first num :");
    scanf("%d",& arr[0]);
    printf("enter the second num :");
    scanf("%d",& arr[1]);
    printf("enter the third num :");
    scanf("%d",& arr[2]);
    printf("enter the fourth num :");
    scanf("%d",& arr[3]);
    printf("enter the fifth num :");
    scanf("%d",& arr[4]);
    for(int i=0; i<=4; i++){
        pro=pro*arr[i]; 
        sum=sum+arr[i];
    }
    printf("%d ", pro);
    printf("%d ", sum);
    return 0;

}