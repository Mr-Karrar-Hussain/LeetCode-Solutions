class Solution {
public:
    int minMoves(vector<int>& nums) {
        int maxi{INT_MIN};
      for(int i{}; i<nums.size(); i++){
      if(nums[i]>maxi) {
        maxi=nums[i];
      }
      }
      int count{};
      for(int i{}; i<nums.size(); i++){
        if(nums[i]!=maxi){
         count=count+maxi-nums[i];
        }
      }
      return count;  
    }
};