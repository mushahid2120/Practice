// Implement the myAtoi(string s) function, which converts a string to a 32-bit signed integer.

// The algorithm for myAtoi(string s) is as follows:

// Whitespace: Ignore any leading whitespace (" ").
// Signedness: Determine the sign by checking if the next character is '-' or '+',
// assuming positivity if neither present.
// Conversion: Read the integer by skipping leading zeros until a non-digit
// character is encountered or the end of the string is reached. If no digits were read,
// then the result is 0.
// Rounding: If the integer is out of the 32-bit signed integer range [-231, 231 - 1],
// then round the integer to remain in the range. Specifically,
// integers less than -231 should be rounded to -231, and integers greater than 231 - 1
// should be rounded to 231 - 1.
// Return the integer as the final result.

// Note:​​​​​​​ You must not use any built-in library function that converts a string to a number
// (for example, atoi, stoi, Integer.parseInt, int(), parseInt, Number()).
// Perform the conversion manually.

// Example 1:
// Input: s = "42"
// Output: 42
// Explanation:
// The underlined characters are what is read in and the caret is the current reader position.
// Step 1: "42" (no characters read because there is no leading whitespace)
//          ^
// Step 2: "42" (no characters read because there is neither a '-' nor '+')
//          ^
// Step 3: "42" ("42" is read in)

#include <iostream>
#include <string>
#include <climits>

using namespace std;

int main()
{
    string s = "20000000000000000000";
    int n = s.size();
    if (n == 0)
        return 0;
    long long ans = 0;
    bool isNegative = false;
    int i = 0;
    while (i < n)
    {
        if (s[i] != ' ')
            break;
        i++;
    }
    if (s[i] == '-')
    {
        isNegative = true;
        i++;
    }
    else if (s[i] == '+')
        i++;

    while (i < n)
    {
        if (s[i] >= 48 && s[i] <= 57)
        {
            int num = (int)s[i] - 48;
            ans = ans * 10 + num;
                if (ans > INT_MAX)
                    break;
        }
        else
        {
            break;
        }
        i++;
    }

    if (isNegative)
        ans = -1 * ans;

    if (ans > INT_MAX)
        ans = INT_MAX;
    else if (ans < INT_MIN)
        ans = INT_MIN;
    cout << ans;
    return 0;
}