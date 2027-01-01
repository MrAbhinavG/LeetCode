class Solution {
public:
    string removeKdigits(string num, int k) {
        const int n = num.size();
        int i = 0;
        stack<char> s;
        for (int j = i; j < n; j++)
        {
            if (s.empty())
            {
                s.push(num[j]);
                continue;    
            }
            while (k > 0 && !s.empty() && s.top() > num[j] && num[j])
            {
                s.pop();
                k--;
            }
            s.push(num[j]);
        }
        while (!s.empty() && k > 0)
        {
            k--;
            s.pop();
        }
        const int m = s.size();
        if (m == 0)
        {
            return "0";
        }
        string ans(m , ' ');
        for (int j = m - 1; j >= 0; j--)
        {
            ans[j] = s.top();
            s.pop();
        }
        i = 0;
        while (i < m && ans[i] == '0')
        {
            i++;
        }
        if (m - i == 0)
        {
            return "0";
        }
        return ans.substr(i, m - i);
    }
};