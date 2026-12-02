class Solution {
public:
    string convertToTitle(int columnNumber) {
        // String
        // Optimal
        string result;
        while (columnNumber > 0) {
            columnNumber--;
            result.push_back('A' + (columnNumber % 26));
            columnNumber /= 26;
        }
        reverse(result.begin(), result.end());
        return result;

    }
};