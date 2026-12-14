// N-th Tribonacci Number Algorithm Implementation In C++
#include<iostream>
using namespace std;

// N-th Tribonacci Number Function
int tribonacci(int n) {
    if(n == 0) {
        return 0;
    }
     
    if(n == 1 || n == 2) {
        return 1;
    }
     
    int a = 0,b = 1, c = 1, d;
    while(n-- > 2) {
        d = a+b+c;
        a=b;
        b=c;
        c=d;
    }
    
    return c;
}

// Main function
int main() {
    int n = 25;
    cout << "Input n: " << n << endl;
    cout << "N-th Tribonacci Number : " << tribonacci(n) << endl;
    return 0;
}
