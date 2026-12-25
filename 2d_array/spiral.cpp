#include<iostream>

using namespace std ;
int main (){
    int n= 4;
    int arr[n][n]= {{1,  2,  3,  4}, {5,  6,  7,  8},{9,  10, 11, 12},{13, 14, 15, 16}};
    int minc=0, minr =0, maxc =n-1, maxr=n-1;
    while(minr <= maxr && minc <= maxc){
        // for groing right
        for(int j=minc;j<=maxc;j++){
            cout<<arr[minr][j]<<" ";
        }
        minr++;
        //for going down 
        for (int i = minr; i <= maxr; i++) {
            cout << arr[i][maxc] << " ";
        }
        maxc--;
        // for going left 
        for (int i = maxc; i>= minc; i--) {
            cout << arr[maxr][i] << " ";
        }
        maxr--;
        // for going up 
        for (int i = maxr; i>= minr; i--) {
            cout << arr[i][minc] << " ";
        }
        minc++;
    }
 return 0;
}