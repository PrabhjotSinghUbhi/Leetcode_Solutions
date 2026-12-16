class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = "";
        int index = 0;
        while (true) {
            bool flag = true;

            for (int i = 0; i < strs.size(); i++) {

                if (index >= strs[i].size())
                    return ans;

                if (strs[i][index] != strs[0][index]) {
                    flag = false;
                    break;
                }
            }

            if (!flag) {
                return ans;
            } else {
                ans += strs[0][index];
            }
            index++;
        }
        return ans;
    }
};