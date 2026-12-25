#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<unordered_map>
using namespace std;

double getmedian(priority_queue<int>&left, priority_queue<int, vector<int>, greater<int> >right, int x , int y){
    int totalsize = x+y;
    if(totalsize%2!=0){
        //odd
        return right.top();
    }else{
        //even
        return (left.top()+ right.top())/2;
    }
}

bool isbalanced(int x , int y){
    return (x==y)or(x +1 == y);
}
// hard -- leetcode 480 - dont work for last case of leetcode 
// vector<double> medianSlidingWindow(vector<int>& nums, int k) {
//     vector<double> median(nums.size() - k + 1);
//     int* arr = new int[k];// differrct syntax for leetcode 
//     // fill first window
//     for(int i = 0; i < k; i++){
//         arr[i] = nums[i];
//     }
//     for(int i = 0; i < nums.size() - k + 1; i++){
//         // copy arr into temp for sorting
//         int temp[k];
//         for(int j = 0; j < k; j++){
//             temp[j] = arr[j];
//         }
//         // sort temp snapshot
//         sort(temp, temp + k);
//         // compute median
//         if(k % 2 == 0){
//             median[i] = ((double)temp[k/2] + (double)temp[(k/2)-1]) / 2.0;//for even
//             cout<<median[i]<<" ";
//         } else {
//             median[i] = temp[k/2];
//             cout<<median[i]<<" ";//for odd
//         }
//         // slide window
//         if(i + k < nums.size()){
//             arr[i % k] = nums[i + k];//circular filling of array 
//         }
//     }
//     return median;
// }

// method 2 (optimised approach using min heap and max heap )

vector<double> medianSlidingWindow2(vector<int>& nums, int k) {// answer of first window
    priority_queue<int>left;
    priority_queue<int, vector<int>, greater<int> >right;
    int x=0, y=0;
    for(int i =0; i<k; i++){
        int curr = nums[i];
        if(x+y ==0){
            right.push(curr);
            y++;
            continue;
        }
        double med = getmedian(left, right , x, y);
        if(curr<med){
            //move left
            left.push(curr);
            x++;
            if(!isbalanced(x, y)){
               int remove_value = left.top();
               x--;
               left.pop();
               right.push(remove_value);
               y++;
            }
        }else{
            //go right
            right.push(curr);
            y++;
            if(!isbalanced(x, y)){
               int remove_value = right.top();
               y--;
               right.pop();
               left.push(remove_value);
               x++;
            }
        }
    }
    double m = getmedian(left , right , x , y);// gives te first median

    vector<double>result;
    result.push_back(m);
    unordered_map<int , int>mp;
    for(int i =0; i<k ; i++){
        int newElement = i;
        int oldeElement = i-k;
        double med = getmedian(left , right , x, y);
        if(nums[ newElement]> med ){
            // go right 
            right.push(nums[newElement]);
            y++;
            if(!isbalanced(x, y)){
               int remove_value = right.top();
               y--;
               right.pop();
               left.push(remove_value);
               x++;
            }
        }else {
            // go left 
            left.push(nums[newElement]);
            x++;
            if(!isbalanced(x, y)){
               int remove_value = left.top();
               x--;
               left.pop();
               right.push(remove_value);
               y++;
            }
        }
        mp[nums[oldeElement]] = oldeElement;

        while(mp[left.top()]){
            left.pop();
            x--;
            mp.erase(left.top());
            if(!isbalanced(x, y)){
            int remove_value = right.top();
               y--;
               right.pop();
               left.push(remove_value);
               x++;

            }
        }else if(right.top()== nums[oldeElement]){
            right.pop();
            y--;
            if(!isbalanced(x, y)){
                int remove_value = left.top();
                left.top();
                right.push(remove_value);
                x--; y++;
            }
        }
    }
    return vector<double>{m};
}

int main (){
    vector<int> nums={1,3,-1,-3,5,3,6,7, 9 , 9};
    int k =3;
    // medianSlidingWindow(nums,k );// first function
    vector<double> ans = medianSlidingWindow2(nums, k);//optimised function
    for(int  i= 0; i <ans.size(); i++){
        cout<<ans[i]<<"\n" ;
    }
    return 0;
}