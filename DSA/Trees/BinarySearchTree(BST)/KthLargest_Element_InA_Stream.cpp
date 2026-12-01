// Kth Largest Element in a Stream Algorithm Implementation In C++
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

// Kth Largest Class
class KthLargest {
    public:
    int k;
    priority_queue<int, vector<int>, greater<int>> pq;

    // Parameterized Constructor
    KthLargest(int k, vector<int> &nums) {
        this->k = k;

        for (int num : nums) {
            pq.push(num);
            if (pq.size() > k) {
                pq.pop();
            }
        }
    }

    // Add Operation
    int add(int val) {
        pq.push(val);
        if (pq.size() > k) {
            pq.pop();
        }

        return pq.top();
    }
};

// Main function
int main() {
    vector<int> nums = {4, 5, 8, 2};

    KthLargest obj(3, nums);

    cout << obj.add(3) << endl;
    cout << obj.add(5) << endl;
    cout << obj.add(10) << endl;
    cout << obj.add(9) << endl;
    cout << obj.add(4) << endl;

    return 0;
}
