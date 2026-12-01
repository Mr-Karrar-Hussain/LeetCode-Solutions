class Solution {
public:
    vector<int> findPeaks(vector<int>& mountain) {
        int count{};
        for(int i{1}; i < mountain.size()-1 ; i++){
            if(mountain[i] > mountain[i - 1] && mountain[i] > mountain[i + 1]){
             count++;
            }
        }
        vector<int>nums(count);
        int j{};
        for(int i{1}; i<mountain.size()-1; i++){
             if(mountain[i] > mountain[i - 1] && mountain[i] > mountain[i + 1]){
             nums[j]=i;
             j++;
            }
        }
        return nums;
    }
};