class Solution {
public:
    int trap(vector<int>& height) {
        const int n = height.size();
        int l = 0;
        int r = n - 1;
        int water = 0;
        int lmax = 0;
        int rmax = 0;
        while (l < r)
        {
            if (height[l] <= height[r])
            {
                if (height[l] < lmax)
                {
                    water += lmax - height[l];
                }
                else
                {
                    lmax = height[l];
                }
                l++;
            }
            else
            {
                if (height[r] < rmax)
                {
                    water += rmax - height[r];
                }
                else
                {
                    rmax = height[r];
                }
                r--;
            }
        }
        return water;
    }
};