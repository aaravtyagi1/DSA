#include<iostream>
#include<algorithm>
using namespace std;
// read question on NEETCODE meeing rooms 2

int Min_rooms(int st[], int end[], int n ){
    int rooms =0, ans =0;
    sort(st, st + n);
    sort(end, end+ n);
    int a=0, b=0;
    while(a<n){
        if(st[a]<end[b]){
             rooms ++;
             a++;
             ans = max(rooms , ans );
        }
        else {
            rooms--;
            b++;
        }
    }
    return ans;
}

int main(){
    // we have to find max no of meeting rooms to start all meetings
    int st[]= {1, 11, 10 , 2, 3, 8, 9, 6};
    int end[]= {7, 30, 20 , 19 , 10 , 12 , 48, 78};
    int n = sizeof(st)/sizeof(st[0]);
    cout<<Min_rooms(st , end, n);
    return 0;

}
