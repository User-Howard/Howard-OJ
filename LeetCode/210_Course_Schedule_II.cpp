class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int> > G(numCourses);
        vector<int> ind(numCourses);
        for(auto v: prerequisites) {
            G[v[1]].emplace_back(v[0]);
            ind[v[0]]++;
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
};
