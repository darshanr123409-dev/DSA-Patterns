#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        // code here
        int n = adj.size();

        priority_queue<pair<int,int>,
        vector<pair<int,int>>,
        greater<>>pq;

        vector<int>vis(n,0);
        int sum = 0;

        pq.push({0,0});

        while(!pq.empty()){

            pair<int,int>p = pq.top();
            pq.pop();

            int wt = p.first;
            int node = p.second;

            if(vis[node] == 1)continue;

            vis[node] = 1;
            sum += wt;

            for(int j=0;j<adj[node].size();j++){

                int neigh = adj[node][j][0];
                int w = adj[node][j][1];

                if(vis[neigh] == 0)
                    pq.push({w,neigh});
            }
        }

        return sum;
    }
};