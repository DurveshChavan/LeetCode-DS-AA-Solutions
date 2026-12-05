class Solution {
public:
    string resultingString(string s) {
    // approach: brute
    string temp_stack;

    for (char c : s)
    {
        int d;
        if (temp_stack.empty())
        {
            d = 0;
        }
        else
        {
            d = abs(temp_stack.back() - c);
        }

        if (d == 1 || d == 25)
        {
            temp_stack.pop_back();
        }
        else
        {
            temp_stack.push_back(c);
        }
    }
    return temp_stack;
    }
};