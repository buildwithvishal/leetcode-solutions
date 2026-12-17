class Solution {
public:
    int minAddToMakeValid(string s) {
        int n = s.size();
        int rightNeed = 0;
        int leftNeed = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == '(') {
                rightNeed++;
            }

            if (s[i] == ')') {
                if (rightNeed == 0) {
                    leftNeed++;
                } else
                    rightNeed--;
            }
        }

        return leftNeed + rightNeed;
    }
};