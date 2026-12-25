#include<stdio.h>
#include<string.h>

//user definded data type
//info is the name of structure
    struct info{ 
        char name [20];//having size of 20 bits suppose 20000
        int age ;//4bytes for integer 20020
        float cgpa;//4bytes for float 20024
        //total size of structure is 20+4+4=28 bytes and next structure starts from 20028

    };
int main(){
    //declaring a variable of type info
    struct info s1;
    //initializing the members of the structure
    s1.age= 20;
    s1.cgpa= 9.2;
    //for strings we use strcpy(s1.name,"name");
    strcpy(s1.name,"aarav");    


    printf("student name is %s\n",s1.name);
    printf("student age is %d\n",s1.age);
    printf("student cgpa is %f\n",s1.cgpa);

    //about size of structure (here we decide size on our own as )

    return 0;
}
    
