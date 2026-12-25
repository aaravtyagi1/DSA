 #include<stdio.h>
 struct student {
        char name [15];
        int age ;
        float cgpa;
 };
 int main(){

    struct student s1 = {"preeti", 2005, 8.3};//all intialising is done in a single line; 
    printf("%d\n", s1.age );
    printf("%s\n", s1.name );

    struct student *ptr= &s1;
    printf("student name = %s\n", ptr->name);// this is arrow operator that points to wheere we have to go to and do the work 
    printf("student age = %d\n", ptr->age);
    printf("student cgpa = %f\n", (*ptr).cgpa);//first we have to put in parenthesis
    //coz it will first select the pointer and then dereference it.



    return 0;
 }