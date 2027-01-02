class Solution {
public:
    int secondHighest(string s) {
        char max1='/';
        char max2='/';
       for(int i{}; i<s.length(); i++){
        if(s[i]>='0'&&s[i]<='9'){
            if(s[i]>max1){
                max2=max1;
                max1=s[i];
            }
            else if(s[i]>max2&&max1!=s[i]){
                max2=s[i];
            }
        }
       }
      max2=(int)max2-'0';
      if(max2>=0)
       return max2;
       return -1; 
    }
};