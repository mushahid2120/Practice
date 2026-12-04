// Implement pow(x, n), which calculates x raised to the power n (i.e., xn).

// Example 1:

// Input: x = 2.00000, n = 10
// Output: 1024.00000

#include <iostream>
using namespace std;

double myPow(double x, long long n)
{
    if (n ==1)
    {
        return x;
    }
    if(n%2==0){
        return myPow(x*x,n/2);
    }
    return x*myPow(x*x,n/2);
}

int main()
{
    double x = 2;
    int n = -2147483648;
    if(x==1){
        cout<<1;
        return 0;
    }
    double result = myPow(x, abs(n));
    if (n < 0)
        cout << double(1 / result);
    else
        cout << result;
    return 0;
}