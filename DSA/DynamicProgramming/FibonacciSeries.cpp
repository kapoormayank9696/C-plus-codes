// Fibonacci Series using Dynamic Programming Algorithm Implementation In C++
#include <iostream>
#include<vector>
using namespace std;

// Fibonacci DP Code
int fiDP(int n, vector<int>& f) {
    if(n <= 1) {
        return n;
    }

    if(f[n] != -1) {
        return f[n];
    }

    return f[n] = fiDP(n-1, f) + fiDP(n-2, f);
}

// Main function
int main() {
    int n;
    cout << "Enter the position of the Fibonacci series: ";
    cin >> n;
    vector<int> dp(n + 1, -1);
    
    cout << "The " << n << "th Fibonacci number is: " << fiDP(n, dp) << endl;
    return 0;
}
