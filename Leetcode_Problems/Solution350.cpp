// LeetCode Problem 350 : Intersection of Two Arrays II
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Intersect Function
vector<int> intersect(vector<int> &nums1, vector<int> &nums2) {
    int k = 0;
    for (int i = 0; i < nums1.size(); i++) {
        for (int j = 0; j < nums2.size(); j++) {
            if (nums1[i] == nums2[j]) {
                nums1[k] = nums2[j];
                k++;
                nums2[j] = -1;
                break;
            }
        }
    }
    return vector<int>(nums1.begin(), nums1.begin() + k);
}

// Main function
int main() {
    vector<int> nums1 = {4, 9, 5};
    vector<int> nums2 = {9, 4, 9, 8, 4};

    cout << "Print nums1: ";
    for (int num : nums1) {
        cout << num << " ";
    }
    cout << endl;

    cout << "Print nums2: ";
    for (int num : nums2) {
        cout << num << " ";
    }
    cout << endl;

    vector<int> result = intersect(nums1, nums2);
    cout << "Intersect Array from two Arrays: ";
    for (int num : result) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}
