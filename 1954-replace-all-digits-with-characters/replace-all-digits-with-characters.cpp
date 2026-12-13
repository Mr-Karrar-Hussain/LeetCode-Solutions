class Solution {
public:
    string replaceDigits(string s) {
        for(int i{1}; i<s.length(); i+=2){
           shift(s[i-1],s[i]);
        }
        return s;
    }
    void shift(char &ch, char &dig){
        dig=ch+dig-48;
       
    }
};