class Solution {
public:
    bool checkValidString(string s) {
        const int n = s.size();
        int mincount = 0;
        int maxcount = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '(')
            {
                mincount++;
                maxcount++;
            }
            else if (s[i] == ')')
            {
                mincount--;
                maxcount--;
            }
            else
            {
                mincount--;
                maxcount++;
            }
            if (mincount < 0)
            {
                mincount = 0;
            }
            if (maxcount < 0)
            {
                return false;
            }
        }
        return (mincount == 0);
    }
};