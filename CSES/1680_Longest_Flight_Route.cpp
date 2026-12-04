#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;


const int inf = 1e9;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int N, M;
    cin >> N >> M;
    vector<vector<int>> G(N);
    vector<int> ind(N, 0);
    for (int i=0;i<M;++i) {
        int a, b;
        cin >> a >> b;
        G[a-1].emplace_back(b-1);
        ind[b-1]++;
    }
    queue<int> que;
    for (int i=0;i<N;++i) {
        if(ind[i]) continue;
        que.push(i);
    }
    vector<int> dp(N, -inf);
    vector<int> rv(N, -1);
    dp[0] = 1;
    while (not que.empty()) {
        int u = que.front(); que.pop();
        for (int v: G[u]) {
            if (dp[u] != -inf and dp[v] < dp[u] + 1) {
                dp[v] = dp[u] + 1;
                rv[v] = u;
            }
            if (--ind[v] == 0) {
                que.push(v);
            }
        }
    }
    bool valid = dp[N-1]!=-inf;
    if (not valid) {
        cout << "IMPOSSIBLE\n";
    } else {
        vector<int> ans;
        for (int v=N-1; v!=0; v=rv[v]) ans.emplace_back(v);
        ans.emplace_back(0);
        reverse(ans.begin(), ans.end());
        cout << ans.size() << '\n';
        for(auto v: ans) cout << v+1 << ' ';
        cout << '\n';
    }

    return 0;
}
