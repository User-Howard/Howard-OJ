#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int mod = 1e9 + 7;
int main() {
    int N, M;
    cin >> N >> M;
    vector<vector<int>> adj(N);
    vector<int> ind(N);
    for (int i=0;i<M;++i) {
    	int a, b;
    	cin >> a >> b;
    	adj[a-1].emplace_back(b-1);
    	ind[b-1]++;
    }
    queue<int> que;
    for (int i=0;i<N;++i) if(ind[i]==0) que.emplace(i);

    vector<int> dp(N, 0);
    dp[0] = 1;
    while (not que.empty()) {
    	int u = que.front(); que.pop();
    	for (int v: adj[u]) {
    		if (--ind[v] == 0) que.emplace(v);
    		dp[v] = (dp[v] + dp[u]) % mod;
        }
    }
    cout << dp[N-1] << '\n';
	return 0;
}
