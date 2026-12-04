#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;


int N, M;
vector<vector<int> > adj;
vector<int> color;
vector<int> rv;
int cycStart = -1, cycEnd = -1;
bool dfs(int x) {
    color[x] = 1;
    for (int v: adj[x]) {
        switch (color[v]) {
        case 0:
            rv[v] = x;
            if (dfs(v)) return true;
            break;
        case 1:
            cycStart = v;
            cycEnd = x;
            return true;
        case 2:
        default:
            break;
        }
    }
    color[x] = 2;
    return false;
}
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    cin >> N >> M;
    adj.assign(N+1, {});
    color.assign(N+1, 0);
    rv.assign(N+1, -1);
    for (int i=0;i<M;++i) {
        int a, b;
        cin >> a >> b;
        adj[a].emplace_back(b);
    }
    for (int i=1;i<=N;++i) {
        if (color[i] == 0 and dfs(i)) { break; }
    }
    bool possible = cycStart!=-1;
    if (not possible) {
        cout << "IMPOSSIBLE\n";
    } else {
        vector<int> ans = {cycStart};
        for (int p=cycEnd; p!=cycStart; p=rv[p]) ans.emplace_back(p);
        ans.emplace_back(cycStart);
        reverse(ans.begin(), ans.end());
        cout << ans.size() << '\n';
        for(auto p: ans) cout << p << ' ';
        cout << '\n';
    }
    return 0;
}
