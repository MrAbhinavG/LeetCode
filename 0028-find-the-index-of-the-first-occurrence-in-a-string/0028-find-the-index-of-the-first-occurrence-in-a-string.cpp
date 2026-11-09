class Solution {
public:
    int strStr(string haystack, string needle) {
        int needlesize = needle.size();
        int haystacksize = haystack.size();
        if (needlesize == 0) {
            return 0;
        }
        for (int i = 0; i <= haystacksize - needlesize; i++) {
            int j = 0;
            while (j < needlesize && haystack[i + j] == needle[j]) {
                j++;
            }
            if (j == needlesize) {
                return i;
            }
        }
        return -1;
    }
};