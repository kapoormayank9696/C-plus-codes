// Jump Game Algorithm Implementation In Java
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// Jump Game Function
bool canJump(vector<int>& nums) {
    int maxReach = 0;

    for (int i = 0; i < nums.size(); i++) {
        if (i > maxReach) {
            return false;
        }
        maxReach = max(maxReach, i + nums[i]);
    }
    
    return true;
}

// Main function
int main() {
    vector<int> nums = {2, 3, 1, 1, 4};
    cout << "Print nums: ";
    for (int num : nums) {
        cout << num << " ";
    }

    cout << "\nJump Game In This Array: " << boolalpha << canJump(nums);
}
