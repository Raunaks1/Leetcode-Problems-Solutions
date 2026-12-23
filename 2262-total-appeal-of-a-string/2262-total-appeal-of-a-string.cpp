class Solution {
public:
    long long appealSum(string s) {
        int last[26];
        fill(last, last + 26, -1);

        long long ans = 0, curr = 0;
        int n = s.size();

        for (int i = 0; i < n; i++) {
            int idx = s[i] - 'a';

            curr += i - last[idx];
            ans += curr;

            last[idx] = i;
        }

        return ans;
    }
};