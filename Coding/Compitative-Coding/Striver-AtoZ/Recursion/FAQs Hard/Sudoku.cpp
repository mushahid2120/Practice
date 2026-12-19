// Write a program to solve a Sudoku puzzle by filling the empty cells.

//     A sudoku solution must satisfy all of the following rules :

//     Each of the digits 1 -
//     9 must occur exactly once in each row.Each of the digits 1 - 9 must occur exactly once in each column.Each of the digits 1 - 9 must occur exactly once in each of the 9 3x3 sub - boxes of the grid.The '.' character indicates empty cells.

//                                                                                                                                                                                       Example 1 :

//     Input : board = [ [ "5", "3", ".", ".", "7", ".", ".", ".", "." ],
//                       [ "6", ".", ".", "1", "9", "5", ".", ".", "." ],
//                       [ ".", "9", "8", ".", ".", ".", ".", "6", "." ],
//                       [ "8", ".", ".", ".", "6", ".", ".", ".", "3" ],
//                       [ "4", ".", ".", "8", ".", "3", ".", ".", "1" ],
//                       [ "7", ".", ".", ".", "2", ".", ".", ".", "6" ],
//                       [ ".", "6", ".", ".", ".", ".", "2", "8", "." ],
//                       [ ".", ".", ".", "4", "1", "9", ".", ".", "5" ],
//                       [ ".", ".", ".", ".", "8", ".", ".", "7", "9" ] ]

//                       Output :
//                       [
//                         [ "5", "3", "4", "6", "7", "8", "9", "1", "2" ],
//                         [ "6", "7", "2", "1", "9", "5", "3", "4", "8" ],
//                         [ "1", "9", "8", "3", "4", "2", "5", "6", "7" ],
//                         [ "8", "5", "9", "7", "6", "1", "4", "2", "3" ],
//                         [ "4", "2", "6", "8", "5", "3", "7", "9", "1" ],
//                         [ "7", "1", "3", "9", "2", "4", "8", "5", "6" ],
//                         [ "9", "6", "1", "5", "3", "7", "2", "8", "4" ],
//                         [ "2", "8", "7", "4", "1", "9", "6", "3", "5" ],
//                         [ "3", "4", "5", "2", "8", "6", "1", "7", "9" ] ]

// Explanation : The input board is shown above and the only valid solution is shown below:

#include <iostream>
#include <vector>
using namespace std;

bool isPossible(vector<vector<bool>> &row, vector<vector<bool>> &col, vector<vector<bool>> &block, int i, int j, int n)
{
    if (row[i][n])
        return false;
    if (col[n][j])
        return false;
    int r = ((i / 3) * 3) + (j / 3);
    if (block[r + 1][n])
        return false;
    return true;
}

bool sudokuSolver(vector<vector<char>> &board, vector<vector<bool>> &row, vector<vector<bool>> &col, vector<vector<bool>> &block, int i, int j)
{

    for (; i < 9; i++)
    {
        for (; j < 9; j++)
        {
            if (board[i][j] != '.')
                continue;
            for (char c = '1'; c <= '9'; c++)
            {
                int n = c - '0';
                if (isPossible(row, col, block, i, j, n))
                {
                    cout << i << " " << j << " " << n << endl;
                    board[i][j] = c;
                    row[i][n] = true;
                    col[j][n] = true;
                    int r = ((i / 3) * 3) + (j / 3);
                    block[r + 1][n] = true;
                    if (sudokuSolver(board, row, col, block, i, j))
                    {
                        return true;
                    }
                    else
                    {
                        // cout << "returned = " << i << ' ' << j << endl;
                        // for (int r = 0; r <=i; r++)
                        // {
                        //     for (int c = 0; c < 9; c++)
                        //     {
                        //         cout << row[r][c] << ' ';
                        //     }
                        //     cout << endl;
                        // }
                        board[i][j] = '.';
                        row[i][n] = false;
                        col[j][n] = false;
                        block[r + 1][n] = false;
                    }
                }
            }
            // cout<<i<<' '<<j;
            // cout << "false";
            // cout<<endl<<endl;
            return false;
        }
        j = 0;
    }

    cout << "true";
    return true;
}

bool isExist(vector<vector<char>> &board, int row, int col, char c)
{
    for (int i = 0; i < 9; i++)
    {
        if (board[i][col] == c) // Checking in the column
            return false;
        if (board[row][i] == c) // Checking in the row
            return false;
        if (board[((row / 3) * 3) + (i / 3)][((col / 3) * 3) + (i % 3)] == c) // Checking in the block
            return false;
    }
    return true;
}

bool sudokuSolve(vector<vector<char>> &board, int i, int j)
{
    for (; i < 9; i++)
    {
        for (; j < 9; j++)
        {
            if (board[i][j] != '.') // Skip the position is not empty
                continue;
            for (char c = '1'; c <= '9'; c++) // Trying every number from 1 to 9
            {
                if (isExist(board, i, j, c)) // move forward if the numsber valid for the position
                {
                    board[i][j] = c;              // place that number
                    if (sudokuSolve(board, i, j)) // moved forward and try looking for other empty position
                        return true;
                    else
                        board[i][j] = '.';  // If the choosen number is suitable for that position then make it empty then try other number
                }
            }
            return false;  // If you try every number 1 to 9 for that particular position then return false because there is no suitable number for this position that mean you have choose something wrong previously 
        }
        j = 0;   // row is changing so start looking with the 0th column
    }
    return true;  // If you reach to the end of the sudoku that mean you already placed every position with suitable number. 
}

int main()
{
    vector<vector<char>> board = {{'5', '3', '.', '.', '7', '.', '.', '.', '.'},
                                  {'6', '.', '.', '1', '9', '5', '.', '.', '.'},
                                  {'.', '9', '8', '.', '.', '.', '.', '6', '.'},
                                  {'8', '.', '.', '.', '6', '.', '.', '.', '3'},
                                  {'4', '.', '.', '8', '.', '3', '.', '.', '1'},
                                  {'7', '.', '.', '.', '2', '.', '.', '.', '6'},
                                  {'.', '6', '.', '.', '.', '.', '2', '8', '.'},
                                  {'.', '.', '.', '4', '1', '9', '.', '.', '5'},
                                  {'.', '.', '.', '.', '8', '.', '.', '7', '9'}};
    vector<vector<bool>> row(10, vector<bool>(10, false));
    vector<vector<bool>> col(10, vector<bool>(10, false));
    vector<vector<bool>> block(10, vector<bool>(10, false));
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            int current = board[i][j];
            // cout << current-'0' << " ";
            if (current != '.')
            {
                row[i][current - '0'] = true;
                col[j][current - '0'] = true;
                int row = ((i / 3) * 3) + (j / 3);
                block[row + 1][current - '0'] = true;
            }
        }
    }
    // cout << "row" << endl;
    // for (auto i : row)
    // {
    //     for (bool b : i)
    //     {
    //         cout << b << " ";
    //     }
    //     cout << endl;
    // }
    cout << "col" << endl;
    for (auto i : col)
    {
        for (bool b : i)
        {
            cout << b << " ";
        }
        cout << endl;
    }
    // cout << "Block" << endl;
    // for (auto i : block)
    // {
    //     for (bool b : i)
    //     {
    //         cout << b << " ";
    //     }
    //     cout << endl;
    // }
    sudokuSolver(board, row, col, block, 0, 0);
    // cout << "row" << endl;
    // for (auto i : row)
    // {
    //     for (bool b : i)
    //     {
    //         cout << b << " ";
    //     }
    //     cout << endl;
    // }
    cout << "col" << endl;
    for (auto i : col)
    {
        for (bool b : i)
        {
            cout << b << " ";
        }
        cout << endl;
    }
    // cout << "Block" << endl;
    // for (auto i : block)
    // {
    //     for (bool b : i)
    //     {
    //         cout << b << " ";
    //     }
    //     cout << endl;
    // }

    // sudokuSolve(board, 0, 0);
    cout << endl;
    for (auto r : board)
    {
        for (char c : r)
        {
            cout << c << " ";
        }
        cout << endl;
    }

    return 0;
}