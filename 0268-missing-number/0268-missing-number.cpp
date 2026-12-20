class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int i;
        int xor1 = 0; 
        int xor2 = 0; 
        for(i=0;i<nums.size();i++){
            xor1 = xor1 ^ nums[i];  
            xor2 = xor2 ^ (i+1); 
        }
        return xor1 ^ xor2;
    }
};