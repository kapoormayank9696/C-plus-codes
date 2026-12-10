// Climbing Stairs Algorithm Implementation In C++
#include <iostream>
#include <vector>
using namespace std;

// Helper function for memoization
int helper(int n, vector<int> &dp) {
    if (n == 1 || n == 2) {
        return n;
    }

    if (dp[n] != -1) {
        return dp[n];
    }

    return dp[n] = helper(n - 1, dp) + helper(n - 2, dp);
}

// Climbing Stairs DP Code Of Memoization
int climbStairs(int n) {
    vector<int> dp(n + 1, -1);
    return helper(n, dp);
}

// Main function
int main() {
    int n = 3;
    cout << "Number of ways to climb "
         << n << " stairs: " << climbStairs(n) << endl;

    return 0;
}