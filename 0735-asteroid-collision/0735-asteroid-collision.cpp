class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> s;
        const int n = asteroids.size();
        for (int i = 0; i < n; i++) {
            if (s.empty() || !(s.top() > 0 && asteroids[i] < 0)) {
                s.push(asteroids[i]);
            } else {
                if (abs(s.top()) > abs(asteroids[i])) {
                    continue;
                } else {
                    while (!s.empty() && s.top() > 0 && abs(s.top()) < abs(asteroids[i])) {
                        s.pop();
                    }
                    if (!s.empty() && s.top() == -asteroids[i]) {
                        s.pop();
                    } else if (s.empty() || s.top() < 0) {
                        s.push(asteroids[i]);
                    }
                }
            }
        }
        const int m = s.size();
        vector<int> ans(m, 0);
        for (int i = m - 1; i >= 0; i--) {
            ans[i] = s.top();
            s.pop();
        }
        return ans;
    }
};