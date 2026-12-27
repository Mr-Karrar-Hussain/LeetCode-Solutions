class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int count{};
        for(int i{}; i<nums.size(); i++){
            int h=nums[i];
            while(h>0){
                int rem=h%10;
                if(rem==digit) count++;
                h/=10;
            }
        }
        return count;
    }
};