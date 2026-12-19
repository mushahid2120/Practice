// Given an integer M and an undirected graph with N vertices (zero indexed) and Edges.
// The goal is to determine whether the graph can be colored with a maximum of M colors so
// that no two of its adjacent vertices have the same color applied to them.

// In this context, coloring a graph refers to giving each vertex a different color.
// If the coloring of vertices is possible then return true, otherwise return false.

// Example 1:
// Input : N = 4 , M = 3 , Edges = { (0, 1) , (1, 2) , (2, 3) , (3, 0) , (0, 2) ]
// Output : true

// Explanation : Consider the three colors to be red, green, blue.
// We can color the vertex 0 with red, vertex 1 with blue, vertex 2 with green, vertex 3 with blue.
// In this way we can color graph using 3 colors at most.

#include <iostream>
#include <vector>
using namespace std;

bool isValidColor(vector<vector<int>> &graph, vector<int> &coloring, int color)
{
    int vertexIndex=coloring.size();
    for(int c:graph[vertexIndex])  // Only check the ajecent color whether adjacent color is same or not
        if(c<vertexIndex && coloring[c]==color) return false;
    return true;
}

bool coloringSolution(vector<vector<int>> &graph, vector<int> &coloring, int n, int m)
{
    if (coloring.size() == n)
    {
        return true;
    }
    for (int c = 0; c < m; c++)
    {
        if (isValidColor(graph, coloring, c)) // Checking the color is valid or not
        {
            coloring.push_back(c);
            if (coloringSolution( graph, coloring, n, m))    //If the combination is valid and return true and no need to check again
                return true;
            coloring.pop_back();  //if the combination is valid and remove that color and try other color
        }
    }
    return false;
}

int main()
{
    int n = 4, m = 3;
    vector<vector<int>> edges = { {0, 1} , {1, 2} , {2, 3} , {3, 0} , {0, 2} };
    vector<int> coloring = {};
    vector<vector<int>> graph(n);
    // cout<<graph.size();
    for (int i = 0; i < edges.size(); i++)   // Creating the adjency list
    { 
        int first = edges[i][0], second = edges[i][1];
        graph[first].push_back(second);
        graph[second].push_back(first);
    }
    for(auto v:graph){
        for(int i:v){
            cout<<i<<' ';
        }
        cout<<endl;
    }
    cout<<endl;
    cout << coloringSolution( graph, coloring, n, m);
    // cout<<isValidColor(graph,coloring,2);

    return 0;
}
