// Shift 2D Grid Algorithm Implementation In C++
#include <iostream>
#include <vector>
using namespace std;

// Shift Grid Function
vector<vector<int>> shiftGrid(vector<vector<int>> &grid, int k) {
    int m = grid.size();
    int n = grid[0].size();
    vector<vector<int>> result(m, vector<int>(n));
    while (k > 0) {
        int last = grid[m - 1][n - 1];

        for (int i = m - 1; i >= 0; i--) {
            for (int j = n - 1; j >= 0; j--) {

                if (i == 0 && j == 0) {
                    grid[i][j] = last;
                }
                else if (j == 0) {
                    grid[i][j] = grid[i - 1][n - 1];
                }
                else {
                    grid[i][j] = grid[i][j - 1];
                }
            }
        }
        k--;
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            result[i][j] = grid[i][j];
        }
    }
    return result;
}
// Main function
int main() {
    vector<vector<int>> grid = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << "Before Shifted Array: " << endl;
    for (vector<int> nums : grid) {
        for (int num : nums) {
            cout << num << " ";
        }
        cout << endl;
    }
    int k = 1;

    vector<vector<int>> result = shiftGrid(grid, k);

    cout << "\nAfter Shifted Array: " << endl;
    for (vector<int> nums : grid) {
        for (int num : nums) {
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}
