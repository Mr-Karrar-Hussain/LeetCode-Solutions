// The API isBadVersion is defined for you.
// bool isBadVersion(int version);
class Solution {
public:
    int firstBadVersion(int n) {
        int l=1;
        int k=n;
        while(l<=k){
            int mid=l+(k-l)/2;
            if(isBadVersion(mid)==true){
                k=mid-1;
            }
              else{
                l=mid + 1;
            }
        }
        return l;
    }
};