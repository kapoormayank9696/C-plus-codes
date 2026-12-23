// LeetCode Problem 2133 : Check if Every Row and Column Contains All Numbers
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Check Valid function
bool checkValid(vector<vector<int>> &matrix) {
    int n = matrix.size();
    for (int i = 0; i < n; i++) {
        vector<bool> row(n + 1, false);
        vector<bool> col(n + 1, false);
        for (int j = 0; j < n; j++) {

            // Check Rows
            int r = matrix[i][j];

            if (row[r]) {
                return false;
            }
            row[r] = true;

            // Check Colms
            int c = matrix[j][i];
            if (col[c]) {
                return false;
            }
            col[c] = true;
        }
    }
    return true;
}

int main() {
    vector<vector<int>> matrix = {
        {1, 2, 3},
        {3, 1, 2},
        {2, 3, 1}
    };

    cout << "Print 2D Matrix: " << endl;
    for (vector<int> nums : matrix) {
        for (int num : nums) {
            cout << num << " ";
        }
        cout << endl;
    }

    cout << "Check Matrix is Valid: " << boolalpha << checkValid(matrix) << endl;
    return 0;
}
