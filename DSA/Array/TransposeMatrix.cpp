// Transpose Matrix Algorithm Implementation In C++
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// Transpose Matrix Function
vector<vector<int>> transpose(vector<vector<int>>& matrix) {
    int n = matrix.size();
    int m = matrix[0].size();
    vector<vector<int>> result(m,vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            result[j][i] = matrix[i][j];
        }
    }
    return result;
}

// Main function
int main() {
    vector<vector<int>> matrix = {
        {1, 2, 3}, 
        {4, 5, 6}, 
        {7, 8, 9}
    };

    cout << "Before Matrix Print : " << endl;
    for(vector<int> nums : matrix) {
        for(int num : nums) {
            cout << num << " ";
        }
        cout << endl;
    }
    vector<vector<int>> result = transpose(matrix);
    cout << "\nAfter Matrix Print: " << endl;
    for (vector<int> nums : result) {
        for (int num : nums) {
            cout << num << " ";
        }
        cout << endl;
    }
    return 0;
}

