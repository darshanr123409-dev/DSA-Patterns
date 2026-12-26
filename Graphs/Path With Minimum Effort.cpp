#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();

        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));

        priority_queue<
            vector<int>,
            vector<vector<int>>,
            greater<vector<int>>
        > pq;

        int dx[] = {0, 0, 1, -1};
        int dy[] = {1, -1, 0, 0};

        dist[0][0] = 0;
        pq.push({0, 0, 0});

        while (!pq.empty()) {
            auto curr = pq.top();
            pq.pop();

            int effort = curr[0];
            int r = curr[1];
            int c = curr[2];

            if (effort > dist[r][c])
                continue;

            if (r == m - 1 && c == n - 1)
                return effort;

            for (int i = 0; i < 4; i++) {
                int nr = r + dx[i];
                int nc = c + dy[i];

                if (nr >= 0 && nc >= 0 &&
                    nr < m && nc < n) {

                    int diff = abs(
                        heights[r][c] - heights[nr][nc]
                    );

                    int newEffort = max(effort, diff);

                    if (newEffort < dist[nr][nc]) {
                        dist[nr][nc] = newEffort;

                        pq.push({newEffort, nr, nc});
                    }
                }
            }
        }

        return 0;
    }
};
