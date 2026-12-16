class Solution {
public:
    int lengthOfLastWord(string s) {
        int len = 0;
        bool flag = false;
        for (int i = s.length() - 1; i >= 0; i--) {

            if (s[i] != ' ')
                flag = true;

            if (flag) {
                while (i >= 0 && s[i] != ' ') {
                    len++;
                    i--;
                }

                break;
            }
        }
        return len;
    }
};