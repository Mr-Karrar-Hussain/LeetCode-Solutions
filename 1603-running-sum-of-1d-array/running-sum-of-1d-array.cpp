class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int sum{};
        for(int i{}; i<nums.size();i++){
            sum=sum+nums[i];
         nums[i]=sum;
        }
        return nums;
    }
};