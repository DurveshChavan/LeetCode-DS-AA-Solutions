class Solution {
public:
    string resultingString(string s) {
        // approach: optimal
        
        int k = 0;
        for (char c : s) {
            int d = k ? abs(s[k - 1] - c) : 0;
            if (d == 1 || d == 25) --k;
            else s[k++] = c;
        }
        s.resize(k);
        return s;
    }
};