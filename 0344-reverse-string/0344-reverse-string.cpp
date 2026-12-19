class Solution {
public:
    void recRev(vector<char>& s, int i, int j) {
        if (i >= j) {
            return;
        }
        recRev(s, i + 1, j - 1);
        swap(s[i], s[j]);
    }
    void reverseString(vector<char>& s) { recRev(s, 0, s.size() - 1); }
};