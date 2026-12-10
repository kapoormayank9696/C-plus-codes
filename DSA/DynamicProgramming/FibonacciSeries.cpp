// Fibonacci Series using Dynamic Programming Algorithm Implementation In C++
#include <iostream>
#include<vector>
using namespace std;

// Fibonacci DP Code Of Memoization
int fiDP(int n, vector<int>& f) {
    if(n <= 1) {
        return n;
    }

    if(f[n] != -1) {
        return f[n];
    }

    return f[n] = fiDP(n-1, f) + fiDP(n-2, f);
}

// Fibonacci DP Code Of Tabulation
int fiDP_Tabulation(int n) {
    vector<int> f(n + 1, 0);
    f[0] = 0;
    f[1] = 1;

    for(int i = 2; i <= n; i++) {
        f[i] = f[i - 1] + f[i - 2];
    }

    return f[n];
}

// Main function
int main() {
    int n;
    cout << "Enter the position of the Fibonacci series: ";
    cin >> n;
    vector<int> dp(n + 1, -1);

    cout << "The " << n << "th Fibonacci number by Memoization is: " << fiDP(n, dp) << endl;
    cout << "The " << n << "th Fibonacci number by Tabulation is: " << fiDP_Tabulation(n) << endl;
    return 0;
}
