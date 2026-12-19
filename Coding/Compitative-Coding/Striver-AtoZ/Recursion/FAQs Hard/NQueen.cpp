// The challenge of arranging n queens on a n × n chessboard so that
// no two queens attack one another is known as the "n-queens puzzle."

// Return every unique solution to the n-queens puzzle given an integer n.
//  The answer can be returned in any sequence.

// Every solution has a unique board arrangement for the placement of the n-queens, where 'Q' and '.'
//  stand for a queen and an empty space, respectively.

// Here are the attack rules for N-Queens:

// Same Row - No two queens can be in the same row.
// Same Column - No two queens can be in the same column.
// Same Diagonal (top-left to bottom-right) -
// No two queens can share the same diagonal where (row - col) is equal.
// Same Anti-Diagonal (top-right to bottom-left) - No two queens can share the same anti-diagonal
// where (row + col) is equal.
// Example 1:
// Input : n = 4

// Output : [[".Q.." , "...Q" , "Q..." , "..Q."] , ["..Q." , "Q..." , "...Q" , ".Q.."]]

// Explanation : There are two possible combinations as shown below.

#include <iostream>
#include <vector>
using namespace std;

bool checkIsValidQueen(vector<string> board, int row, int col, int n)
{
    // Upper col
    int count = 0;
    for (int i = 0; i <= row; i++)
        if (board[i][col] == 'Q')
            count++;

    if (count > 1)
        return false;

    int i = row, j = col;
    count = 0;

    // Left top corner diagonal
    while (i >= 0 && j >= 0)
    {
        if (board[i][j] == 'Q')
            count++;
        i--;
        j--;
    }

    if (count > 1)
        return false;
    i = row, j = col, count = 0;

    // Right top coner diagonal
    while (i >= 0 && j < n)
    {
        if (board[i][j] == 'Q')
            count++;
        i--;
        j++;
    }

    if (count > 1)
        return false;
    return true;
}

void solveNQueen(vector<vector<string>> &result, vector<string> &current, int row, int n)
{

    if (row == n)
    {
        result.push_back(current);
        return;
    }

    for (int col = 0; col < n; col++) // try Placing Queen one by one in every position in the same col
    {
        current[row][col] = 'Q';
        bool isSafe = checkIsValidQueen(current, row, col, n);

        if (isSafe) // Check it brefore placing it.
        {
            solveNQueen(result, current, row + 1, n);
        }
        current[row][col] = '.';
    }
}

int main()
{
    int n = 4;
    vector<string> current(n, string(n, '.'));
    vector<vector<string>> result;
    solveNQueen(result, current, 0, n);
    for (auto solution : result)
    {
        for (auto s : solution)
        {
            cout << s << endl;
        }
        cout << endl;
    }
    // current[0][0]='Q';
    // current[1][1]='Q';
    // current[2][2]='Q';
    // current[3][3]='Q';

    // cout<<checkIsValidQueen(current,3,3,4);
    return 0;
}