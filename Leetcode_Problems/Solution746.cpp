// LeetCode Problem 746 : Min Cost Climbing Stairs
#include <iostream>
#include <vector>
using namespace std;

// Function Min Cost Climbing Stairs
int minCostClimbingStairs(vector<int>& cost) {
    int n = cost.size();
    vector<int> dp(n + 1, 0);
    dp[0] = cost[0];
    dp[1] = cost[1];

    for (int i = 2; i < n; i++) {
        dp[i] = cost[i] + min(dp[i - 1], dp[i - 2]);
    }

    return min(dp[n - 1], dp[n - 2]);
}

// Main function
int main() {
    vector<int> cost = {10, 15, 20};

    cout << "Print Cost Of Each Step: " << endl;
    for (int i = 0; i < cost.size(); i++) {
        cout << "Step " << i << ": " << cost[i] << endl;
    }

    cout << "Printing the minimum cost to climb stairs: " << minCostClimbingStairs(cost) << endl;
    return 0;
}
