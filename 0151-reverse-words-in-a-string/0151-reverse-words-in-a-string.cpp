class Solution {
public:
    string reverseWords(string s) {
        string ans = "";
        for (int i = s.length() - 1; i >= 0; i--) {

            while (i >= 0 && s[i] == ' ')
                i--;
            if (i < 0) break;

            string word = "";
            while (i >= 0 && s[i] != ' ') {
                word.push_back(s[i--]);
            }
            ranges::reverse(word);
            ans.append(word + ' ');
        }

        int left = 0, right = (int)ans.size() - 1;
        while (left <= right && ans[left] == ' ')
            left++;
        while (right >= left && ans[right] == ' ')
            right--;
        string trimmed = ans.substr(left, right - left + 1);

        return trimmed;
    }
};