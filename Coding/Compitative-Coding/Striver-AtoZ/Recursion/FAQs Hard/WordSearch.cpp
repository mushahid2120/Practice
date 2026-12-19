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
#include <set>
using namespace std;

bool searchWord(vector<vector<char>> &board, string word, string st, int index, int i, int j)
{
    cout<<"index="<<index<<" i="<<i<<" j="<<j<<" "<<st<<endl;
    if (index == word.size())
    {
        return true;
    }     
    if (i < 0 || i >= board.size() || j < 0 || j >= board[0].size() || board[i][j] != word[index])
        return false;

    char temp = board[i][j];
    st += temp;
    board[i][j] = '#';  // Change that letter
    bool isExit = searchWord(board, word, st, index + 1, i + 1, j) ||  //up
                  searchWord(board, word, st, index + 1, i - 1, j) ||  //down
                  searchWord(board, word, st, index + 1, i, j + 1) ||  //right
                  searchWord(board, word, st, index + 1, i, j - 1);    //left
    board[i][j]=temp;    // placed the letter where it belongs to.
    return isExit;
}

int main()
{
    vector<vector<char>> board = {{'A', 'A', 'A', 'A', 'A', 'A'}, {'A', 'A', 'A', 'A', 'A', 'A'}, {'A', 'A', 'A', 'A', 'A', 'A'}, {'A', 'A', 'A', 'A', 'A', 'A'}, {'A', 'A', 'A', 'A', 'A', 'A'}, {'A', 'A', 'A', 'A', 'A', 'A'}};
    string word = "AAAAB";
    string st;
    int n = board.size(), m = board[0].size();
    set<char> boardUniqueCount,wordUniqueCount;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            boardUniqueCount.insert(board[i][j]);
        }
    }
    for(int i=0;i<word.size();i++){
        wordUniqueCount.insert(word[i]);
    }
    if(wordUniqueCount.size()>boardUniqueCount.size())
    return false;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (word[0] == board[i][j])
            {
                if (searchWord(board, word,"", 0, i, j))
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