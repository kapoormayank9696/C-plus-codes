// LeetCode Problem 1351 : Count Negative Numbers in a Sorted Matrix
#include <iostream>
#include <vector>
using namespace std;

// Count Negatives Function
int countNegatives(vector<vector<int>> &grid) {
    int count = 0;
    for (int i = 0; i < grid.size(); i++) {
        for (int j = 0; j < grid[i].size(); j++) {
            if (grid[i][j] < 0)
            {
                count++;
            }
        }
    }
    return count;
}

// Main function
int main() {
    vector<vector<int>> grid = {
        {4, 3, 2, -1},
        {3, 2, 1, -1},
        {1, 1, -1, -2},
        {-1, -1, -2, -3}};

    cout << "Grid Matrix 2D: " << endl;
    for (int i = 0; i < grid.size(); i++) {
        for (int j = 0; j < grid[i].size(); j++) {
            cout << grid[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nCount Negative Numbers: " << countNegatives(grid) << endl;
    return 0;
}
