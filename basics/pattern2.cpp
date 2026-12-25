#include<iostream>
using namespace std ;
 void RightLower(int n ){
    int x;
    x=n;
    for(int i=1;i<=n; i++){
        for(int i=1; i<=x-1;i++){// 2 different loops for this pattern coz we need 2 pattern space and star
            cout<<"  ";
        }
        for(int i=x; i<=n; i++){// start pattern incareases and spaces decrease
            cout<<"* ";
        }
        x--;
        cout<<endl;
    }

}

void rightNum(int n){
    int x;
    x=n;
    for(int i=1;i<=n; i++){
        for(int j=1; j<=x-1;j++){
            cout<<"  ";
        }
        for(int j=x; j<=n; j++){
            cout<<i<<" " ;
        }
        x--;
        cout<<endl;
    }
    cout<<endl;

    x=n;
    for(int i=1; i<=n; i++){
        int count =1;
        for(int j=1; j<=x-1; j++){
            cout<<"  ";
        }
        for (int j=x; j<=n; j++){
            cout<<count<<" ";
            count++;
        }
        x--;
        cout<<"\n";
    }

}
  
void alphabet(int n ){
    int x= n;
    for(int i=1; i<=n; i++){
        int count=n-x+1;
        for(int j=1; j<=x-1;j++){
            cout<<"  ";
        }
        for(int j=x; j<=n; j++){
            cout<<count<<" ";
            count--;
        }
        x--; 
        count++;
        cout<<endl;
    }
}

void numgame( int n){
    int x=n ; 
    for(int i=1; i<=n; i++){
        char z ='a';
        for(int j=1; j<=x-1;j++){
            cout<<"  ";
        }
        for(int j=x; j<=n; j++){
            cout<<z<<" ";
            z++;
        }
        x--;    
        cout<<endl;
    }
    cout<<endl;
}


int main (){
    int n ;
    cout<<" enter the number n :";
    cin>>n;

    // RightLower(n);

    // rightNum(n);

    // alphabet(n);

    // numgame(n);
return 0;
}