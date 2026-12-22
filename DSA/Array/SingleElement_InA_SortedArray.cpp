// Single Element in a Sorted Array Algorithm Implementation In C++
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// Single Non Duplicate Function
int singleNonDuplicate(vector<int> &nums) {
    int k = 0;
    for(int i=0; i<nums.size(); i++) {
        k = k ^ nums[i];
    }
    return k;
}

// Main function
int main() {
    vector<int> nums = {3, 3, 7, 7, 10, 11, 11};
    
    cout << "Array nums: " ;
    for(int num : nums) {
        cout << num << " ";
    }
    cout << endl;

    cout << "Single Non Duplicate: " << singleNonDuplicate(nums) << endl;
    return 0;
}
