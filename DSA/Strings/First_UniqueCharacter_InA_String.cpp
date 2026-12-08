// First Unique Character in a String Algorithm Implementation In C++
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution387 {
    public:
    // Function to find the first unique character in a string
    static int firstUniqChar(string s) {
        int arr[26] = {0};

        for (int i = 0; i < s.length(); i++) {
            arr[s[i] - 'a']++;
        }

        for (int i = 0; i < s.length(); i++) {
            if (arr[s[i] - 'a'] == 1) {
                return i;
            }
        }

        return -1;
    }
};

// Main function
int main() {
    string s = "leetcode";

    cout << "Input String: " << s << endl;

    int index = Solution387::firstUniqChar(s);

    cout << "Index of first unique character: " << index << endl;

    return 0;
}