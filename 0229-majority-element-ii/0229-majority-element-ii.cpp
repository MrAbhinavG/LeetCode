class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> answer;
        int counter1 = 0;
        int counter2 = 0;
        int element1 = 0;
        int element2 = 0;
        for (int i = 0; i < nums.size(); i++){
            if (counter1 == 0 && nums[i] != element2){
                counter1 = 1;
                element1 = nums[i];
            }
            else if (counter2 == 0 && nums[i] != element1){
                counter2 = 1;
                element2 = nums[i];
            }
            else if(nums[i] == element1){
                counter1++;
            }
            else if (nums[i] == element2){
                counter2++;
            }
            else {
                counter1--;
                counter2--;
            }
        }
        counter1 = 0;
        counter2 = 0;
        for (int i = 0; i < nums.size(); i++){
            if (nums[i] == element1){
                counter1++;
            }
            else if (nums[i] == element2){
                counter2++;
            }
        }
        int mini = (int)(nums.size()/3) + 1;
        if (counter1 >= mini){
            answer.push_back(element1);
        }
        if (counter2 >= mini){
            answer.push_back(element2);
        }
        sort(answer.begin(), answer.end());
        return answer;
    }
};