class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum{};
        for(int i{}; i<nums.size(); i++){
            int mn=nums[i];
            int mx=nums[i];
            for(int j{i}; j<nums.size(); j++){
              mx=max(mx,nums[j]);
              mn=min(mn,nums[j]);
              long long diff=mx-mn;
              sum+=diff;
            }
        }
        return sum;
    }
};