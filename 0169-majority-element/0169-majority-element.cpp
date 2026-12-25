class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int majority = 0;
        int count = 0;

        for (int num : nums) {
            if (count == 0) {
                count++;
                majority = num;
            }
            else if (num == majority)
                count++;
            else
                count--;
        }
        return majority;
    }
};