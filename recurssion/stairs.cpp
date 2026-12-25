#include<iostream>
using namespace std ;

int stairs(int n){
    if(n==1) return 1;
    if(n==2) return 2;
    int one = stairs(n-1);
    int two = stairs (n-2);
    return one +two;
};

int maze( int r, int c , int endr , int endc){// we can also take endr and endc different values from user 
    if(c > endc || r > endr ) return 0;
    if(c==endc && r == endr ) return 1;
    return maze(r+1, c,endr, endc) + maze(r,c+1,endr , endc);
};

void print_maze(int r, int c , int endr, int endc, string s){
    if(c > endc || r > endr ) return ;
    if(c==endc && r == endr ){
       cout<<s<<" "<<endl;
        return ;
    }
    print_maze(r, c+1,  endr , endc, s+"R");
    print_maze(r+1, c,  endr , endc, s+"D");

};

int maze2 (int x , int y ){
    if(x<=0 ||y<=0 ) return 0;
    if(x==1 && y == 1 ) return 1;
    return maze2(x-1, y) + maze2(x,y-1);
};


int main (){
    int n ; 
    cout<<"Enter the number:";
    cin>>n;
    
    // cout<<stairs(n);

    // cout<<maze(1, 1, n, n);// mai kamchori kar rha hun dono ko n le rha hun u can take different

    // print_maze(1,1,n,n, "");

    // cout<<maze2( n, n)<<endl;

    return 0;
}