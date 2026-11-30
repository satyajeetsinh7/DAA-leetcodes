class Solution {
public:
    int solve(string &s, int left, int right, int k) {
        if (right - left < k)
            return 0;

        vector<int> freq(26, 0);

        for (int i = left; i < right; i++)
            freq[s[i] - 'a']++;

        for (int mid = left; mid < right; mid++) {
            if (freq[s[mid] - 'a'] < k) {
                int next = mid + 1;

                while (next < right && freq[s[next] - 'a'] < k)
                    next++;

                return max(solve(s, left, mid, k),
                           solve(s, next, right, k));
            }
        }

        return right - left;
    }

    int longestSubstring(string s, int k) {
        return solve(s, 0, s.size(), k);
    }
};