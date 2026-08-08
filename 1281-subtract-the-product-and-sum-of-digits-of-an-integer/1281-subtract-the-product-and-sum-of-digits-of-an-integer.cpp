class Solution {
public:
    int subtractProductAndSum(int n){
        int sum = 0;
        int product = 1;
        for (int temp = n; temp>0; temp=temp/10){
            sum += (temp % 10);
            product *= (temp % 10);
        }
        return product - sum;
    }
};