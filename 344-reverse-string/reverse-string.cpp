class Solution {
public:
    void reverseString(vector<char>& s) {
        int j{0}; 
        int k=s.size()-1;
        for(int i{}; i<s.size()/2; i++){
          char temp=s[i];
           s[i]=s[k];
           s[k]=temp;
           j++;
           k--;
        }
    }
};