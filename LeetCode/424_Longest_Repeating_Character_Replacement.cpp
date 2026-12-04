class Solution {
public:
    int characterReplacement(string s, int k) {
        const int n = s.size();
        array<int, 26> freq = {};
        auto can_extend_with = [&](char c) {
            freq[c - 'A']++;
            int window_len = accumulate(freq.begin(), freq.end(), 0);
            int max_freq = *max_element(freq.begin(), freq.end());
            freq[c - 'A']--;
            int replacements_needed = window_len - max_freq;
            return replacements_needed <= k;
        };
        int ans = 0;
        for(int l=0, r=0;l<n;++l) {
            if(l) freq[s[l-1] - 'A']--;
            while(r<n and can_extend_with(s[r])) {
                freq[s[r++] - 'A']++;
            }
            ans = max(ans, r-l);
        }
        return ans;
    }
};
