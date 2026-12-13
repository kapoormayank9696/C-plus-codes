// House Robber Algorithm Implementation in C++
#include <iostream>
#include <vector>
using namespace std;

// Function House Robber
int rob(vector<int>& nums) {
    int n =  nums.size();
    if(n == 1) {
        return nums[0];
    }

    vector<int> dp(n, 0);
    dp[0] = nums[0];
    dp[1] = max(nums[0], nums[1]);

    for(int i=2;i<n;i++) {
        dp[i] = max(dp[i-1], nums[i] + dp[i-2]);
    }
    return dp[n-1];
}

// Main function
int main() {
    vector<int> nums = {2, 7, 9, 3, 1};
    cout << "Print Amount of Money in Each House: " << endl;
    for(int i=0;i<nums.size();i++) {
        cout << "House " << i << ": " << nums[i] << endl;
    }

    cout << "\nPrinting the maximum amount of money that can be robbed: " << rob(nums) << endl;
    return 0;
}
