// Given a grid of dimensions n x n. A rat is placed at coordinates (0, 0) and 
// wants to reach at coordinates (n-1, n-1).

// Find all possible paths that rat can take to travel from (0, 0) to (n-1, n-1). 
// The directions in which rat can move are 'U' (up) , 'D' (down) , 'L' (left) , 'R' (right).

// The value 0 in grid denotes that the cell is blocked and rat cannot use that cell for travelling, 
// whereas value 1 represents that rat can travel through the cell. If the cell (0, 0) has 0 value,
//  then mouse cannot move to any other cell.

// Note :
// In a path no cell can be visited more than once.
// If there is no possible path then return empty vector.
// Example 1:
// Input : n = 4 , grid = [ [1, 0, 0, 0] , [1, 1, 0, 1], [1, 1, 0, 0], [0, 1, 1, 1] ]
// Output : [ "DDRDRR" , "DRDDRR" ]
// Explanation : The rat has two different path to reach (3, 3).
// The first path is (0, 0) => (1, 0) => (2, 0) => (2, 1) => (3, 1) => (3, 2) => (3, 3).
// The second path is (0,0) => (1,0) => (1,1) => (2,1) => (3,1) => (3,2) => (3,3).

#include <iostream>
#include <vector>
using namespace std;

void searchPath(vector<string>& result,vector<vector<int>>& grid,string current,int i,int j,int n){
    if(i<0 || i>=n || j<0 || j>=n||grid[i][j]==0){
        return;
    }
    if(i==n-1 && j==n-1){
        result.push_back(current);
        return;
    }
    grid[i][j]=0;
    searchPath(result,grid,current+'D',i+1,j,n);
    searchPath(result,grid,current+'U',i-1,j,n);
    searchPath(result,grid,current+'R',i,j+1,n);
    searchPath(result,grid,current+'L',i,j-1,n);
    grid[i][j]='1';
}

int main(){
    int n=3;
    vector<vector<int>> grid={ {1, 0, 0} , {1, 1, 0}, {0, 1, 1} };
    vector<string> result;
    searchPath(result,grid,"",0,0,n);
    for(auto s:result){
        cout<<s<<" ";
    }
    return 0;
}