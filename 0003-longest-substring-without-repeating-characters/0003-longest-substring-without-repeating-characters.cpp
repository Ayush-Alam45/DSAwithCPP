class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int last[128];
        fill(begin(last), end(last), -1);
        int left = 0, ans = 0;
        for (int right = 0; right < (int)s.size(); right++) {
            unsigned char c = s[right];
            if (last[c] >= left) left = last[c] + 1;
            last[c] = right;
            ans = max(ans, right - left + 1);
        }
        return ans;
    }
};