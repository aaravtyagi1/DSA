#include<iostream>
using namespace std ;
int month(int n){
    if (n ==1 ){cout<< "the month is january";}
    else if(n==2){cout<< "the month is february";}
    else if(n==3){cout<< "the month is march";}
    else if(n==4){cout<< "the month is april";}
    else if(n==5){cout<< "the month is may";}
    else if(n==6){cout<< "the month is june";}
    else if(n==7){cout<< "the month is july";}
    else if(n==8){cout<< "the month is august ";}
    else if(n==9){cout<< "the month is september";}
    else if(n==10){cout<< "the month is october";}
    else if(n==11){cout<< "the month is november";}
    else if(n==12){cout<< "the month is december";}
    else {cout << "invalid month number";}
    return 0;
}

int discount (int age ){
    if(age<=12 ){cout<<"yes you got the discount ";}
    else if (age >=65){cout<<"yes you got the discount";}
    else {cout<<"sorry you didnt get the discount";}
}

int test (char c){
    if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u'){
        cout<<"the character is vowel";
    }
    else{cout<< "the character is a consonant";}    
}

int main (){
    // cout<<"enter the number n:" ;
    // int n ; 
    // cin>> n;
    // month(n);


    // cout<<"enter the age:" ;
    // int age;
    // cin>>age;
    // discount(age);

    // cout<<"enter the character :";
    // char c;
    // cin>> c;
    // test(c);

    return 0;
}