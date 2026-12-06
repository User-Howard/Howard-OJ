class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        const int inf = 1e9;
        const int n = heights.size();
        const int m = heights[0].size();
        const int dx[4] = {-1, 0, 0, 1};
        const int dy[4] = {0, -1, 1, 0};
        auto valid = [&](int x, int y) {
            return 0 <= x and 0 <= y and x < n and y < m;
        };


        using mes = tuple<int, int, int>; // [effort, x, y]
        priority_queue<mes, vector<mes>, greater<mes>> pq;
        pq.emplace(0, 0, 0);

        vector<vector<int> > efforts(n, vector<int>(m, inf));
        efforts[0][0] = 0;
        while(not pq.empty()) {
            auto [e, x, y] = pq.top(); pq.pop();
            if(efforts[x][y] != e) continue;
            for(int d=0;d<4;++d) {
                int nx = x + dx[d], ny = y + dy[d];
                if(not valid(nx, ny)) continue;
                int next_effort = max(e, abs(heights[x][y] - heights[nx][ny]));
                if(efforts[nx][ny] > next_effort) {
                    efforts[nx][ny] = next_effort;
                    pq.emplace(next_effort, nx, ny);
                }
            }
        }
        return efforts[n-1][m-1];
    }
};
