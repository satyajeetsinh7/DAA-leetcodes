class Solution {
public:
    string makeSmallestPalindrome(string s) {
        int n = s.size();

        int fPtr = 0;
        int sPtr = n - 1;
        while (fPtr < sPtr) {
            if (s[fPtr] != s[sPtr]) {
                char chooseChar = (s[fPtr] < s[sPtr]) ? s[fPtr] : s[sPtr];
                s[fPtr] = chooseChar;
                s[sPtr] = chooseChar;
            }
            fPtr++;
            sPtr--;
        }
        return s;
    }
};