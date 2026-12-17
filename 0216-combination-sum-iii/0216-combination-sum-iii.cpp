
class Solution {
public:
    vector<vector<int>> ans;
    vector<int> temp;

    void solve(int start, int k, int n) {

        // Base case
        if (temp.size() == k && n == 0) {
            ans.push_back(temp);
            return;
        }

        for (int i = start; i <= 9; i++) {

            // Pick number
            temp.push_back(i);

            // Recursive call
            solve(i + 1, k, n - i);

            // Backtrack
            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        ans.clear();
        temp.clear();

        solve(1, k, n);

        return ans;
    }
};
