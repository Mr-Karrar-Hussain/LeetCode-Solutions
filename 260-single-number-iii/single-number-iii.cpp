class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
          vector<bool> check(nums.size(),false);
        vector<  int> arr;
        for(int i{}; i<nums.size(); i++){
            if (check[i]==true) continue;
            int count{1};
            for(int j{i+1}; j<nums.size();j++){
                if(nums[i]==nums[j]){
                    check[j]=true;
                 ++count;
            }
        }
         if(count==1) arr.push_back(nums[i]);
    }

    return arr ;
        
    }
};