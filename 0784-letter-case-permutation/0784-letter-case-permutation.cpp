
class Solution {
public:
    vector<string> ans;

    void solve(string s, int i) {
        if (i == s.length()) {
            ans.push_back(s);
            return;
        }

        if (isalpha(s[i])) {
            // Lowercase
            s[i] = tolower(s[i]);
            solve(s, i + 1);

            // Uppercase
            s[i] = toupper(s[i]);
            solve(s, i + 1);
        }
        else {
            solve(s, i + 1);
        }
    }

    vector<string> letterCasePermutation(string s) {
        solve(s, 0);
        return ans;
    }
};
