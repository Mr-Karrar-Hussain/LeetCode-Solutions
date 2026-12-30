class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<bool> temp(arr.size(), false);
        int count{};
        for(int i{}; i<arr.size(); i++){
            if (temp[i]==true) continue;
            int count1{1};
            for(int j{i+1}; j<arr.size(); j++){
               if(arr[i]==arr[j]){
                count1++;
                temp[j]=true;
            }
        }
        if (count1==1) count++;
        if(count==k) return arr[i];
    }
    return "";
    }
};