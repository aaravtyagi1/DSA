#include<iostream>
#include<vector>
using namespace std;

vector<vector<char>> grid;
vector<vector<string>> result;

bool canPlace(int row, int col, int n){
    //column check
    for(int i =row-1;i>=0; i--){
        if(grid[i][col]=='Q') 
            return false ;
    }
    //checking left diagonal
    for(int i=row-1, j=col-1;i>=0 && j>=0 ; i--, j--){
        if(grid[i][j]=='Q') 
            return false ;
    }
    //checking right diagonal
    for(int i=row-1, j=col+1; i>=0 && j<n; i--, j++){
        if(grid[i][j]=='Q') 
            return false ;
    }
    return true;//no attack found
}

void f(int row, int n){
    if(row == n){
        vector<string>temp;
        for(int i = 0; i < n; i++){
            string res="";
            for(int j = 0; j < n; j++){
                res+= grid[i][j];
                cout<<grid[i][j];// these are just for printing that what we did
            }
            temp.push_back(res);
            cout << "\n";
        }
        cout << "\n";
        result.push_back(temp);
        return;
    }
    for(int col = 0; col < n; col++){
        if(canPlace(row, col, n)){
            grid[row][col] = 'Q';  
            f(row + 1, n); 
            grid[row][col] = '.';// backtrack
        }
    }
}

vector<vector<string>>nqueen(int n ){
    grid.clear();
    result.clear();
    grid.resize(n, vector<char>(n,'.'));
    f(0, n);
    return result;
}

int main (){
    nqueen(4);
    
    return 0;
}