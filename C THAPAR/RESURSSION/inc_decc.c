#include<stdio.h>
void inc_dec(int n, int x){
    if(x>n) return ;
    printf("%d\n",x);
    inc_dec(n,x+1);
    printf("%d\n",x);
}
int main (){
    int n ;
    printf("Enter the number:");
    scanf("%d", &n);
    int x=1;
    inc_dec(n,1);
    return 0;
}