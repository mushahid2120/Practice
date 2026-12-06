// A digit string is good if the digits (0-indexed) at even indices are even and
// the digits at odd indices are prime (2, 3, 5, or 7).

// For example, "2582" is good because the digits (2 and 8) at even positions are even and
// the digits (5 and 2) at odd positions are prime. However,
// "3245" is not good because 3 is at an even index but is not even.

// Given an integer n, return the total number of good digit strings of length n.
// Since the answer may be large, return it modulo 109 + 7.

// A digit string is a string consisting of digits 0 through 9 that may contain leading zeros.

// Example 1:

// Input: n = 1
// Output: 5
// Explanation: The good numbers of length 1 are "0", "2", "4", "6", "8".

#include <iostream>
using namespace std;

long long MOD = 1e9 + 7;

long long calPow(long long base, long long power)
{
    base%=MOD;
    if (power == 1)
    {
        return base;
    }
    long long result;
    if (power % 2 == 1)
        result = base * calPow(base * base, power / 2);
    else
        result = calPow(base * base, power / 2);
    return result%MOD;
}

int main()
{
    long long n = 1924;    
    if(n==1){
        return 5;
    }
    long long oddPosition = n / 2;
    long long evenPosition = (n + 1) / 2;
    long long calEven = calPow(5, evenPosition);
    long long calOdd = calPow(4, oddPosition);
    cout << calEven * calOdd % MOD;
    return 0;
}