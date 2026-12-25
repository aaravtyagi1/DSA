#include<stdio.h>
#include<string.h>

struct student{
    char name [15];
    int age ;
    float cgpa;
};

int main(){
    // struct struct_name person_name[make array if more than 1 person];
    //person_name[for array ].quality= ghop ghop ;
    //AAM ZINDAGI 
    struct student cse[3];
    cse[0].age= 19;
    cse[0].cgpa=8.1;
    strcpy(cse[0].name , "aarav");

    cse[1].age=21;
    cse[1].cgpa=8.4;
    strcpy(cse[1].name ,"pranav");

    printf("name =%s\n ",cse[0].name);
    printf("age = %d \n", cse[1].age);
 

    //MENTOS ZINDAGI
    struct student s1 = {"preeti", 2005, 8.3};//all intialising is done in a single line; 
    printf("%d \n ", s1.age );
    printf("%s\n", s1.name );
}