class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;

        while (left < right) {
            if (isalnum(s[left])) {
                if (isalnum(s[right])) {
                    if (tolower(s[left]) != tolower(s[right])) return false;
                    right--;
                    left++;
                } else {
                    right--;
                    continue;
                }
            } else {
                left++;
                continue;
            }
        }
        return true;
    }
};
