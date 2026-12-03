class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
        int count{};
        for(int j{}; j<nums.size(); j++){
        for(int i{j+1}; i<nums.size(); i++){
            if(nums[j]+nums[i]<target &&i!=j){
                count++;
            }
        }
        }
        return count;
    }
};