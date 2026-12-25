#include <iostream>
#include <vector>
using namespace std;

int main() {
   vector<int> nums = {4, 3, 2, 7, 8, 2, 3, 1};
   vector<int> ans;
   int i = 0;
   while(i < nums.size()) {
       if(nums[i] != nums[nums[i] - 1]) {
           swap(nums[i], nums[nums[i] - 1]);
       } else {
           i++;
       }
   }
    // Step 2: Find missing numbers
   for(int i = 0; i < nums.size(); i++) {
      if(nums[i] != i + 1) {
         ans.push_back(i + 1);
      }
   }
    // Output
    for(int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
   }
    return 0;
}
