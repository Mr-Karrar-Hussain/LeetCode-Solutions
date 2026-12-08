class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
       int right=nums.size()-1;
       int count{};
       for(int i{}; i<nums.size(); i++){
        for(int j{};j<nums.size(); j++){
        if(nums[i]==nums[j]&&i<j){
            count++;
        }
       }
       }
       return count;
    }
};