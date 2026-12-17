class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
      int num{0};
      for(int i{} ; i<nums.size() ; i++){
         for(int j{i+1} ; j<nums.size() ; j++){
            if(nums[i]==nums[j]){
              num=num^nums[i];
            } 
         }
      }
      return num;
    }
};