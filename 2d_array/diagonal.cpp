#include<iostream>

using namespace std ;
int main (){
    int arr[3][3]= {1,2,3,4,5,6,7,8,9};
    int diag[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(i==j || i+j==2){//i+j ==n-1 where n is order of matrix
                diag[i][j]= arr[i][j];
            }
            else diag[i][j]=0;
        }    
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<diag[i][j]<<" ";
        }
        cout<<endl;
    }
 return 0;
}