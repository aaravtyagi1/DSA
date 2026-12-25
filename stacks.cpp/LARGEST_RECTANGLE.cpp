#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main (){
    vector<int> arr = {2, 1, 5, 6, 2, 3};
    stack <int> s;
    int n = arr.size();
    // finding right smallest element 
    vector<int> right(n,0);
    vector<int> left (n ,0);

    for(int i = arr.size()-1;i>=0; i--){
       while(!s.empty() && arr[s.top()] >= arr[i]){   
            s.pop();          
       }
       if(s.empty()){
            right[i] = -1;
       }
       else {
            right[i] = s.top();
       }
       s.push(i);    
    }
        for(int i = 0 ; i<n ; i++){// printing right min 
        cout<<left[i]<< " ";
    }
    cout<<endl;
    while(!s.empty()){
        s.pop();
    }
    // finding left smallest element 
    for(int i =0; i<n ; i++){
       while(!s.empty() && arr[s.top()] >= arr[i]){   
            s.pop();          
       }
       if(s.empty()){
            left[i] = -1;
       }
       else {
            left[i] = s.top();
       }
       s.push(i);    
    }
    for(int i = 0 ; i<n ; i++){// printing left min 
        cout<<left[i]<< " ";
    }
    cout<<endl;
    int ans = 0; 
    for(int i = 0 ; i<n ; i++){
        int currArea = arr[i]* (right[i]- left[i]-1);
        ans = max(ans , currArea);
    }
    cout<<ans<<" ";
    return 0;
}
