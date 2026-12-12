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

bool checkIsValidQueen(vector<string> board, int i, int j, int n)
{
    int rowCount = 0, colCount = 0, diaCount = 0;
    for (int k = 0; k < n; k++)
    {
        if (board[i][k] == 'Q')
            colCount++;
        if (board[k][j] == 'Q')
            rowCount++;
    }
    if (rowCount > 1 && colCount > 1)
        return false;
    if (i > j)
    {
        i = i - j;
        j = 0;
    }
    else
    {
        i = 0;
        j = j - i;
    }
    while (i < n && j < n)
    {
        if (board[i][j] == 'Q')
            diaCount++;
        i++;
        j++;
    }
    if (diaCount > 1)
        return false;
    return true;
}

void solveNQueen(vector<vector<string>> &result, vector<string> &current, int i, int j, int n)
{
    cout <<i<<" "<<j<<endl;
    if (i >= n)
    {
        result.push_back(current);
        return;
    }
    if (!checkIsValidQueen(current, i, j, n))
    {
        // cout << i << " " << j << endl;
        return;
    }
    for (; j < n; j++)
    {
        current[i][j] = 'Q';
        solveNQueen(result, current, i+1, j, n);
        current[i][j] = '.';
    }
}

int main()
{
    int n = 4;
    vector<string> current(n, string(n, '.'));
    vector<vector<string>> result;
    solveNQueen(result, current, 0, 0, n);
    for (auto solution : result)
    {
        for (auto s : solution)
        {
            cout << s << endl;
        }
        cout << endl;
    }
    return 0;
}