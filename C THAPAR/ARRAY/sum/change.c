#include<stdio.h>
void change(int arr[],int add, int pro){
    for(int i=0;i<=9;i++){
        if(i%2==0){arr[i]=arr[i]+add;}
        else {arr[i]=arr[i]*pro ;}       
    }
}
int main(){
    int add , arr[10]={1,2,3,4,5,6,7,8,9,10}, pro;
    printf("enter the add num :");
    scanf("%d",& add);
    printf("enter the pro num :");
    scanf("%d",& pro);
    change(arr,add,pro);
    for(int i=0;i<=9;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}