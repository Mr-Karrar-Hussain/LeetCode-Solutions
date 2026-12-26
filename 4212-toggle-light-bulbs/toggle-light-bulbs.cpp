class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>nums;
        sort(bulbs.begin(), bulbs.end());
        int count{};
        for(int i{}; i<bulbs.size(); i+=count){
            count=0;
            for(int j{i};j<bulbs.size(); j++){
                if(bulbs[i]==bulbs[j]){
                    count++;
                }
            }
            if(count%2!=0){
                nums.push_back(bulbs[i]);
            }
        }
        return nums;
        
    }
};