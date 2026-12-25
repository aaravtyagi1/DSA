#include<iostream>
using namespace std;

int main() {
    int customers[] = {1,0,1,2,1,1,7,5};
    int grumpy[] =    {0,1,0,1,0,1,0,1};
    int k = 4;
    int previous = 0;
    int n = sizeof(customers) / sizeof(customers[0]);

    // Sum of first k terms where grumpy is 1
    for(int i = 0; i < k; i++) {
        if(grumpy[i] == 1) previous += customers[i];
    }

    int max_loss = previous;
    int max_id = 0;

    // Sliding window
    for(int i = 1; i <= n - k; i++) {
        // remove the customer leaving the window
        if(grumpy[i - 1] == 1)
            previous -= customers[i - 1];
        // add the new customer entering the window
        if(grumpy[i + k - 1] == 1)
            previous += customers[i + k - 1];
        
        if(previous > max_loss) {
            max_loss = previous;
            max_id = i;
        }
    }

    // Remove grumpiness in the chosen window
    for(int i = max_id; i < max_id + k; i++) {
        grumpy[i] = 0;
    }

    // Compute final sum
    int sum = 0;
    for(int i = 0; i < n; i++) {
        if(grumpy[i] == 0)
            sum += customers[i];
    }

    cout << sum << endl;
    return 0;
}
