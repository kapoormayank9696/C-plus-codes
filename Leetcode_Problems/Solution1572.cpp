// LeetCode Problem 1572 : Matrix Diagonal Sum
#include <iostream>
#include <vector>
using namespace std;

// Matrix Diagonal Sum Function
int diagonalSum(vector<vector<int>> &mat) {
    int sum = 0;
    for (int i = 0; i < mat.size(); i++) {
        for (int j = 0; j < mat[i].size(); j++) {
            if (i == j || i + j == mat.size() - 1) {
                sum = sum + mat[i][j];
            }
        }
    }
    return sum;
}

// Main function
int main() {
    vector<vector<int>> mat = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}};

    cout << "2D Matrix: ";
    for (int i = 0; i < mat.size(); i++) {
        for (int j = 0; j < mat[i].size(); j++) {
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }

    cout << "Sum Of Diagonal: " << diagonalSum(mat) << endl;
    return 0;
}
