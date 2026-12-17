// Decode Ways Algorithm Implementation In Java
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// Decode Ways Function
int numDecodings(string s) {
    int n = s.length();
    vector<int> dp(n + 1, 0);
    dp[0] = 1;

    for(int i=1; i<=n; i++) {
        if(s[i-1] != '0') {
            dp[i] = dp[i] + dp[i-1];
        }

        if(i > 1 && (s[i-2] == '1' || s[i-2] == '2' && s[i-2] <= '6')) {
            dp[i] = dp[i] + dp[i-2];
        }
    }
    
    return dp[n];
}

// Main function
int main() {
    string s = "226";
    cout << "String s: " << s;
    cout << "\nDecode Ways: " << numDecodings(s);
    return 0;
}
