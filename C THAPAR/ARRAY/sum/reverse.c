#include <stdio.h>
int main(){ 
    int arr[4];
    for (int i=0; i<=3; i++){
        printf("enter the num :");
        scanf("%d",& arr[3-i]);
    }
     
    for(int i=0; i<=3 ;i++){
        printf("%d ", arr[i]);
        printf("%p\n",& arr[i]);
        // %p tells the address and we have to use & sign with it. 
        // note that  in output that address are printed in a sequence with a gap of 4 bits in hexadecimal.

        
    }   
    return 0;
}