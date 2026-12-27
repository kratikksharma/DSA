class Solution {
public:
    int solve(int i, vector<vector<int>>& students,
              vector<vector<int>>& mentors, vector<bool>& used) {
        int n = students.size();
        if (i == n) return 0;
        int ans = 0;
        for (int j = 0; j < n; j++) {
            if (used[j]) continue;
            int score = 0;
            for (int k = 0; k < students[i].size(); k++) {
                if (students[i][k] == mentors[j][k])
                    score++;
            }
            used[j] = true;
            ans = max(ans, score +
                solve(i + 1, students, mentors, used));
            used[j] = false;
        }
        return ans;
    }
    int maxCompatibilitySum(vector<vector<int>>& students,
                            vector<vector<int>>& mentors) {
        vector<bool> used(students.size(), false);
        return solve(0, students, mentors, used);
    }
};