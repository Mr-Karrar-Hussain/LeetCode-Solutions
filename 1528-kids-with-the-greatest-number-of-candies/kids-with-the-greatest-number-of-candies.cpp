class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool>nums(candies.size());
        int maxi{INT_MIN};
     for(int i{}; i<candies.size(); i++){
        if(candies[i]>maxi)
        maxi=candies[i];
     }
        for(int i{}; i<candies.size(); i++){
            if(candies[i]+extraCandies>=maxi){ 
                nums[i]=true;
            }
            else{
                nums[i]=false;
            }
        }
        return nums;
    }
};