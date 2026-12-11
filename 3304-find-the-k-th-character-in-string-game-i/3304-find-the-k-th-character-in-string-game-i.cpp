class Solution {
public:
    char kthCharacter(int k) {
        string s = "a";
        while (s.length() < k) {
            string e = "";
            for (int i = 0; i < s.length(); i++) {
                e += s[i] + 1;
            }
            s = s + e;
        }

        return s[k - 1];
    }
};