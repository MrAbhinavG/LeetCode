class Solution {
public:
    bool matching(char c1, char c2)
    {
        if ((c1 == '(' && c2 == ')') || (c1 == '{' && c2 == '}') || (c1 == '[' && c2 == ']'))
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    bool isValid(string s) {
        const int n = s.size();
        stack<char> st;
        if (n % 2 == 1)
        {
            return false;
        }
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '(' || s[i] == '[' || s[i] == '{')
            {
                st.push(s[i]);
            }
            else
            {
                if (st.empty())
                {
                    return false;
                }
                else if (matching(st.top(), s[i]))
                {
                    st.pop();
                }
                else
                {
                    return false;
                }
            }
        }
        return st.empty();
    }
};