// #include<stdio.h>
// #include<string.h>

// int main(){
//     FILE *fptr ;
//     fptr = fopen("new.txt", "r");
//     char ch ;
//     fscanf(fptr,"%c", &ch);
//     printf("character = %c" , ch);
//     fclose(fptr);
//     return 0;

// }

#include <stdio.h>
int main(){
    FILE*fptr;
    fptr = fopen("new.txt", "w");

    int ch ;
    fprintf(fptr, "%c", 'A');
    fprintf(fptr, "%c", 'A');
    fprintf(fptr, "%c", 'R');
    fprintf(fptr, "%c", 'A');
    fprintf(fptr, "%c", 'V');
    fclose(fptr);

    return 0;
}
