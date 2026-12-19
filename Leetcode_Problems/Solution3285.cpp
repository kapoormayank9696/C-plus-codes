// LeetCode Problem 3285 : Find Indices of Stable Mountains
#include <iostream>
#include <vector>
using namespace std;

// Stable Mountains Function
vector<int> stableMountains(vector<int> &height, int threshold) {
    vector<int> result;

    for (int i = 1; i < height.size(); i++) {
        if (height[i - 1] > threshold) {
            result.push_back(i);
        }
    }
    
    return result;
}

// Main function
int main() {
    vector<int> height = {1, 2, 3, 4, 5};
    int threshold = 2;

    cout << "Print Height : ";
    for (int i = 0; i < height.size(); i++) {
        cout << height[i] << " ";
    }
    cout << endl;

    vector<int> result = stableMountains(height, threshold);
    cout << "Stable Mountains Indices: ";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    return 0;
}
