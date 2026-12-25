#include<iostream>
using namespace std ;

void square(int n){
    for(int j=1; j<=n; j++){
        for(int i=1; i<=n; i++){
            cout<<j<<" " ;
        }cout<<"\n";
    }
    
cout<<"\n\n";

    for(int j=1; j<=n; j++){
        for(int i=1; i<=n; i++){
            cout<<i<<" " ;
        }cout<<"\n";
    }
}

void alphabet(int n){
    char x ='a';
    for(int j=1;j<=n;j++ ){
        for(int i=1; i<=n; i++){
            cout<<x<<" ";
        } x= x+1;
        cout<<"\n";
    }
    cout<<"\n";
    cout<<"\n";
    
    for(int j=1;j<=n;j++ ){
        char x = 'a';
        for(int i=1; i<=n; i++){
            cout<<x<<" ";
            x= x+1;
        } 
        cout<<"\n";
    }
}

void numcount(int n ){
    int count =1;
    for(int i=1; i<=n ;i++){
        for(int j=1;j<=n; j++ ){
            cout<<count<<" ";
            count++;
        }cout<<"\n";
    }
}

void lowtri(int n){
    
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<"*"<<" ";// here we gives out *
        }cout<<"\n";
    }
    cout<<endl;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<i<<" ";// here we gives out i
        }cout<<"\n";
    }
    cout<<endl;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<j<<" ";// here we gives out j
        }cout<<"\n";
    }
    cout<<endl;
    for(int i=1; i<=n; i++){
        char x= 'a';
        for(int j=1; j<=i; j++){   
            cout<<x<<" ";// here we gives out j
            x++;
        }cout<<"\n";
    }
}

void uppertri(int n ){
    for(int i= n; i>=1; i--){
        for(int j=i; j>=1; j--){
            cout<<"* ";
        }cout<<"\n";
    }
    cout<<endl;
    for(int i= n; i>=1; i--){
        int count =1;
        for(int j=i; j>=1; j--){
            cout<<count<<" ";
            count++;
        }cout<<"\n";
    }
    cout<<endl;
    for(int i= n; i>=1; i--){
        int count =n;
        for(int j=i; j>=1; j--){
            cout<<count<<" ";
            count--;
        }cout<<"\n";
    }
}
int main (){
    int n;
    cout<<" enter the number n:";
    cin>>n;

    // square(n);
    
    // alphabet(n);
    
    // numcount(n);

    // lowtri(n);

    uppertri(n);
    return 0;
}