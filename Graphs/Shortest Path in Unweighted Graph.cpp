#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:

    vector<int> bfs(vector<vector<int>> &adj, int src, int dest) {
        int n = adj.size();

        vector<int> res(n, -1);
        vector<int> visited(n, 0);

        queue<pair<int,int>> q;

        q.push({src, 0});
        visited[src] = 1;

        while(!q.empty()) {
            pair<int,int> p = q.front();
            q.pop();

            int node = p.first;
            int dis = p.second;

            res[node] = dis;

            for(int j = 0; j < adj[node].size(); j++) {
                int neigh = adj[node][j];

                if(visited[neigh] == 0) {
                    q.push({neigh, dis + 1});
                    visited[neigh] = 1;
                }
            }
        }

        return res;
    }

    int shortestPath(vector<vector<int>> &adj, int src, int dest) {
        vector<int> dist = bfs(adj, src, dest);
        return dist[dest];
    }
};