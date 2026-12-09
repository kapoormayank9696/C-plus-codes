// Peak Index in a Mountain Array Algorithm Implementation In C++
#include <iostream>
#include<vector>
using namespace std;

// Function to find the peak index in a mountain array
int peakIndexInMountainArray(vector<int> &arr) {
    int max = arr[0];
    int index = -1;
    for(int i = 1; i < arr.size(); i++) {
        if(arr[i] > max) {
            max = arr[i];
            index = i;
        }
    }
    return index;
}

// Main function
int main() {
    vector<int> arr;
    arr = {0, 2, 1, 0}; // Example mountain array
    int peakIndex = peakIndexInMountainArray(arr);
    cout << "The peak index in the mountain array is: " << peakIndex << endl;
    return 0;
}
