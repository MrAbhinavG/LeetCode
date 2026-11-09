class Solution {
public:
    string addBinary(string a, string b) {
        int sizeofa = a.size();
        int sizeofb = b.size();
        if (sizeofb > sizeofa) {
            return addBinary(b, a);
        }
        int pointera = sizeofa - 1;
        int pointerb = sizeofb - 1;
        string result;
        int carry = 0;
        while (pointerb >= 0) {
            if ((a[pointera] == '1') & (b[pointerb] == '1')) {
                if (carry & 1) {
                    result.push_back('1');
                } else {
                    result.push_back('0');
                }
                carry = 1;
            } else if (a[pointera] == '0' && b[pointerb] == '0') {
                if (carry & 1) {
                    result.push_back('1');
                    carry = 0;
                } else {
                    result.push_back('0');
                }
            } else {
                if (carry & 1) {
                    result.push_back('0');
                } else {
                    result.push_back('1');
                }
            }
            pointera--;
            pointerb--;
        }
        while (pointera >= 0) {
            if (a[pointera] == '1') {
                if (carry) {
                    result.push_back('0');
                } else {
                    result.push_back('1');
                }
            } else {
                if (carry) {
                    result.push_back('1');
                    carry = 0;
                } else {
                    result.push_back('0');
                }
            }
            pointera--;
        }
        if (carry) {
            result.push_back('1');
        }
        reverse(result.begin(), result.end());
        return result;
    }
};