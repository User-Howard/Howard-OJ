#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<int> findOrder(int numCourses, vector<pair<int, int>>& prerequisites) {
    vector<vector<int> > G(numCourses);
    vector<int> ind(numCourses);
    for(auto &[u, v]: prerequisites) {
        G[u].emplace_back(v);
        ind[v]++;
    }
    queue<int> que;
    for(int i=0;i<numCourses;++i) {
        if(ind[i] == 0) que.push(i);
    }
    vector<int> ans;
    while(not que.empty()) {
        int u = que.front(); que.pop();
        ans.emplace_back(u);
        for(auto v: G[u]) {
            if(--ind[v] == 0) {
                que.push(v);
            }
        }
    }
    return (ans.size() == numCourses) ? ans : vector<int>();
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int N, M;
    cin >> N >> M;
    vector<pair<int, int>> G(M);
    for (auto &[u, v]: G) {
        cin >> u >> v;
        u--, v--;
    }
    auto result = findOrder(N, G);
    if (result.empty()) {
        cout << "IMPOSSIBLE\n";
    } else {
        for (auto x: result) cout << x+1 << ' ';
        cout << '\n';
    }

    return 0;
}
