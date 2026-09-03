class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int a = 0;
        int b = 0;
        int n = nums.size();
        vector<int> answer(n, 0);
        for (int i = 0; i < n; i++){
            if (nums[i] > 0){
                answer[2*a] = nums[i];
                a++;
            }
            else {
                answer[2*b+1] = nums[i];
                b++;
            }
        }
        return answer;
    }
};