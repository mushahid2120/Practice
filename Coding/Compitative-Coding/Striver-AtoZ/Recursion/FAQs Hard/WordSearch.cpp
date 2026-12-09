// Given a grid of n x m dimension grid of characters board and a string word.
// The word can be created by assembling the letters of successively surrounding cells,
// whether they are next to each other vertically or horizontally.
// It is forbidden to use the same letter cell more than once.

// Return true if the word exists in the grid otherwise false.

// Example 1:
// Input : board = [ ["A", "B", "C", "E"] , ["S" ,"F" ,"C" ,"S"] , ["A", "D", "E", "E"] ] , word = "ABCCED"

// Output : true

// Explanation : The word is coloured in yellow.

#include <iostream>
#include <vector>
using namespace std;

bool searchWord(vector<vector<char>> &board, string word, string st, int index, int i, int j, int n, int m)
{
    cout << i << " " << j << "---- " << st << " searching:" << word[index];
    cout << endl;
    if (index >= word.size())
    {
        cout << st;
        if (word == st)
        {
            return true;
        }
        return false;
    }
    char temp=board[i][j];
    board[i][j] = '0';
    if (i + 1 < n && word[index] == board[i + 1][j])
    {
        if (searchWord(board, word, st + board[i + 1][j], index + 1, i + 1, j, n, m))
            return true;
    }
    if (i - 1 >= 0 && word[index] == board[i - 1][j])
    {
        if (searchWord(board, word, st + board[i - 1][j], index + 1, i - 1, j, n, m))
            return true;
    }
    if (j + 1 < m && word[index] == board[i][j + 1])
    {
        if (searchWord(board, word, st + board[i][j + 1], index + 1, i, j + 1, n, m))
            return true;
    }
    if (j - 1 >= 0 && word[index] == board[i][j - 1])
    {
        if (searchWord(board, word, st + board[i][j - 1], index + 1, i, j - 1, n, m))
            return true;
    }
    board[i][j]=temp;
    return false;
}

int main()
{
    vector<vector<char>> board = {{'A','A','A','A','A','A'},{'A','A','A','A','A','A'},{'A','A','A','A','A','A'},{'A','A','A','A','A','A'},{'A','A','A','A','A','A'},{'A','A','A','A','A','A'}};
    string word = "AAAAAAAAAAAAAAB";
    string st;
    int n = board.size(), m = board[0].size();
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (word[0] == board[i][j])
            {
                if (searchWord(board, word, word.substr(0, 1), 1, i, j, n, m))
                {
                    cout << "true" << endl;
                    break;
                }
                else
                {
                    cout << "false" << endl;
                }
            }
        }
    }
    return 0;
}