#include <iostream>
using namespace std;

void star(int n){
    int x=n;
    for(int i=1 ;i<=n; i++){
        for(int j=1; j<=n-i; j++){
            cout<<"  ";   
        }       
        for(int j=1; j<=2*i-1;j++){
            cout<<"* ";
        }
        cout<<" \n"<<endl;;
    }
   
};

void numIncDEc(int n){
    int x=n, z;    
    for(int i=1 ;i<=n; i++){
        for(int j=1; j<=n-i; j++){
            cout<<"  ";   
        }      
        for(int z=1; z<=i ;z++){
            cout<<z<<" ";
        }
        for(int z=i-1; z>=1 ;z--){
            cout<<z<<" ";
        }
        cout<<" \n"<<endl;;
        x--;
    }
   
};

void ultaStar(int n){
    int x=n;
    for(int i=1;i<=n ;i++){
        for(int j=1;j<=i;j++){
            cout<<"  ";
        }
        for(int k=1;k<=2*x-1;k++){
            cout<<"% ";    
        }
        x--;
        cout<<endl;
    }
};

void camera(int n){
    int z=n;
    for(int i=1; i<=n; i++){
        
        for(int j=z;j>=1;j--){
            cout<<"* ";
        }
        for(int k=1; k<=2*i-2;k++){
            cout<<"  ";
        }
        for(int j=z;j>=1;j--){
            cout<<"* ";
        }
        z--;
        cout<<endl;
    }
     z=1;
     z<=n;
     int y =n;
    for(int i=1; i<=n; i++){
        
        for(int j=1;j<=z;j++){
            cout<<"* ";
        }
        for(int k=2*y-2;k>=1 ;k--){
            cout<<"  ";
        }
        for(int j=1;j<=z;j++){
            cout<<"* ";
        }
        y--;
        z++;
        cout<<endl;
    }

};

int main(){
    int n ;
    cout<<"Enter the number :";
    cin>>n;

    // star(n);

    // numIncDEc(n);

    // ultaStar(n);

    // camera(n);


    return 0 ;
}