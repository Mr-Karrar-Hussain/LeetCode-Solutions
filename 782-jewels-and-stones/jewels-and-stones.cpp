class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int count{};
        for(int i{}; i<jewels.length(); i++){
            for(int j{}; j<stones.length();j++ ){
                if(stones[j]==jewels[i]) count++;
            }
        }
        return count;
    }
};