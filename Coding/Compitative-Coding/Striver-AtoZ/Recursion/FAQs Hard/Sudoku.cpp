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

void sudokuSolver(vector<vector<char>> &board, vector<vector<bool>> &row, vector<vector<bool>> &col,int i)
{
    if(i==9){
        return;
    }

    for(int j=0;j<9;j++){
        if(board[i][j])
    }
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
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            int current = board[i][j];
            // cout << current-'0' << " ";
            if (current != '.')
            {
                row[i][current - '0'] = true;
                col[current - '0'][j] = true;
            }
        }
    }
    for (auto i : row)
    {
        for (bool b : i)
        {
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}