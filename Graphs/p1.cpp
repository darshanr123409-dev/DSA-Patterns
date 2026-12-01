#include <bits/stdc++.h>
using namespace std;

// adj[][] = [[1], [2], [0, 3], []]
//            0     1     2      3
//      path  T     T     T      F
//      visi  T     T     T      F
bool cycle = false;
void direct_check(vector<vector<int>> &arr, int n,
                  int node, vector<bool> &visited, vector<bool> &path)
{
    visited[node] = 1;
    path[node] = 1;
    for (int i = 0; i < arr[node].size(); i++)
    {
        int neigh = arr[node][i];
        if (visited[neigh] == 1 && path[neigh] == 1)
        {
            cycle = true;
        }
        if (visited[neigh] == 0)
        {
            direct_check(arr, n, neigh, visited, path);
        }
    }
    path[node] = 0;
    return;
}
