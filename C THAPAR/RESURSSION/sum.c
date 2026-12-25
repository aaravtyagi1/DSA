#include<stdio.h>
void sum (int n, int s){
    if(n==0){
        printf("%d", s);
        return ;
    }
    s = n + s;
    sum( n-1 ,s );
}
int main (){
    int n , s;
    printf("Enter the  number :");
    scanf(" %d", &n);
    sum (n,0);

}
// type 2 using methof 2
