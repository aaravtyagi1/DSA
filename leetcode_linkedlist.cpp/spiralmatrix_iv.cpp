#include <iostream>
#include <vector>
using namespace std;

int main() {
    int rows = 4, column = 4;
    int brr[4][4] = {0};
    int minr = 0, minc = 0, maxr = rows -1, maxc = column -1;
    int count = 1;

    while(minr<=maxr && minc<=maxc){
        for (int j = minc; j <= maxc; j++){
            brr[minr][j] = count++;
        }
        minr++;
        //moving down keeping column same and changing row 
        for (int i = minr; i <= maxr; i++){
            brr[i][maxc] = count++;
        }
        maxc--;
        for (int j=maxc; j>=minc; j--){
            brr[maxr][j] = count++;
        }
        maxr--;
        for (int i=maxr; i>=minr; i--){
            brr[i][minc] = count++;
        }
        minc++;
    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < column; j++) {
            cout << brr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
