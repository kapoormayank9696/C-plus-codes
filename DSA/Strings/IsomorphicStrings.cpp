// Isomorphic Strings Algorithm Implementation In C++
#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

class Solution {
    public:
    // Is Isomorphic Function
    bool isIsomorphic(string s, string t) {

        unordered_map<char, char> m;

        for (int i = 0; i < s.length(); i++) {
            char ch1 = s[i];
            char ch2 = t[i];

            if (m.find(ch1) != m.end()) {
                if (m[ch1] != ch2) {
                    return false;
                }
            }
            else if (findValue(m, ch2)) {
                return false;
            }
            else {
                m[ch1] = ch2;
            }
        }

        return true;
    }

    // Check if value already exists
    bool findValue(unordered_map<char, char> &m, char ch) {
        for (auto it : m) {
            if (it.second == ch) {
                return true;
            }
        }
        return false;
    }
};

// Main function
int main() {
    Solution obj;

    string s = "egg";
    string t = "add";

    cout << "String s is Isomorphic string : " << boolalpha << obj.isIsomorphic(s, t) << endl;

    return 0;
}
