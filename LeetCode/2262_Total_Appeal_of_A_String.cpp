class Solution {
public:
    long long appealSum(string s) {
        const int n = s.size();
        vector<int> last(26, -1);
        long long ans = 0;
        for (int i=0;i<n;++i) {
            ans += 1LL * (i - last[s[i]-'a']) * (n - i);
            last[s[i]-'a'] = i;
        }
        return ans;
    }
};
