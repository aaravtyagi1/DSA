#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool cmp(int x, int y){
    return x>y;
}

int minCost_break_board(vector<int>&X,vector<int>&Y ){// HERE x represents vertical cut and y is horizontal

    sort(X.begin(), X.end(), cmp);
    sort(Y.begin(), Y.end(), cmp);
    int cost=0, vr=1, hz=1;
    int h=0, v=0;
    while(h<Y.size()&& v<X.size() ){
        if(X[h]>Y[v]){
            cost +=X[h]*vr;
            hz++;//no of divided
            v++;//this is index of the array
        }
        else{
            cost+=Y[v]*hz;
            vr++;
            h++;
        }
    }
    while(h<Y.size()){
        cost +=X[h]*vr;
        hz++;
        v++;
    }
    while( v<X.size()){
        cost+=Y[v]*hz;
        vr++;
        h++;
    }
    return cost;
}
int main() {
    int n, m;
    cout<<"enter no of element in X: ";
    cin >> n;
    cout<<"enter no of element in Y: ";
    cin >> m;
    vector<int> X(n-1), Y(m-1);
    for(int i = 0; i < n-1; i++){
        cin >> X[i];
    }
    for(int i = 0; i < m-1; i++){
        cin >> Y[i];
    }
    int result = minCost_break_board(X, Y);
    cout << result << endl;
    return 0;
}
