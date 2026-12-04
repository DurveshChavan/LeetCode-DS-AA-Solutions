class Solution {
public:
    int firstMatchingIndex(string s) {
        // approach: brute
        for (int i=0; i<s.size(); i++)
        {
            if (s[i] == s[s.size()-i-1])
            {
                return i;
            }
        }
        return -1;
    }
};