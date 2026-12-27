#include <string>
#include <algorithm>

int longestSubstringWithUniqueCharsOptimized(std::string s) {
        std::vector<int> prevIndexes(128, -1);
        int left = 0;
        int right = 0;
        int len = 0;
        while (right < s.length()) {
            if(prevIndexes[s[right]] >= left) {
                left = prevIndexes[s[right]] + 1;
            }

            len = max(len, right - left + 1);

            prevIndexes[s[right]] = right;
            right++;
        }
        return len;
}
