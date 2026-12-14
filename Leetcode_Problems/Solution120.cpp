// LeetCode Problem 120 : Triangle
#include <iostream>
#include <vector>
using namespace std;

// Triangle Function
int minimumTotal(vector<vector<int>> &triangle) {
    int n = triangle.size();
    vector<int> dp(n + 1, 0);

    // DP Store Last Row in it
    for (int i = 0; i < n; i++) {
        dp[i] = triangle[n - 1][i];
    }

    // Now traversal from 2nd last row to first row
    for (int i = n - 2; i >= 0; i--) {
        for (int j = 0; j <= i; j++) {
            dp[j] = triangle[i][j] + min(dp[j], dp[j + 1]);
        }
    }
    return dp[0];
}

// Main function
int main() {
    vector<vector<int>> triangle = {
        {2},
        {3, 4},
        {6, 5, 7},
        {4, 1, 8, 3}};

    cout << "Triangle: " << endl;
    for (int i = 0; i < triangle.size(); i++) {
        for (int j = 0; j < triangle[i].size(); j++) {
            cout << triangle[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nMinimum Total Path Sum: " << minimumTotal(triangle);
    return 0;
}
