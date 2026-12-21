// LeetCode Problem 343 : Integer Break
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Integer Break
int integerBreak(int n) {
    vector<int> dp(n + 1);
    dp[1] = 0;
    for (int i = 2; i <= n; i++) {
        for (int j = 1; j < i; j++) {
            dp[i] = max(dp[i], j * max(i - j, dp[i - j]));
        }
    }
    return dp[n];
}

// Main function
int main() {
    int n = 10;
    cout << "Integer n: " << n << endl;
    cout << "Integer Break: " << integerBreak(n) << endl;
    return 0;
}
